/**
 * @file        cmake/android/java/dev/rexglue/app/ReXActivity.java
 *
 * Enhanced ReXActivity with Virtual Touch Gamepad Overlay and Android SAF
 * folder picker for extracted/ Xbox 360 game files.
 */

package dev.rexglue.app;

import android.app.AlertDialog;
import android.content.ClipData;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.RectF;
import android.net.Uri;
import android.os.Bundle;
import android.os.ParcelFileDescriptor;
import android.os.SystemClock;
import android.provider.DocumentsContract;
import android.provider.OpenableColumns;
import android.system.ErrnoException;
import android.system.Os;
import android.util.Log;
import android.view.InputDevice;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Toast;

import java.io.File;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

import org.libsdl.app.SDLActivity;

public class ReXActivity extends SDLActivity {
  private static final String TAG = "ReXGlue";
  private static final String LIBRARIES_KEY = "dev.rexglue.libraries";
  private static final String ARGUMENTS_KEY = "args";
  private static final int SAF_PICK_EXTRACTED_REQ = 0x4210;

  private String[] arguments = new String[0];
  private TouchGamepadOverlay touchOverlay = null;

  @Override
  protected void onCreate(Bundle savedInstanceState) {
    final String[] extra = getIntent().getStringArrayExtra(ARGUMENTS_KEY);
    if (extra != null) {
      arguments = extra;
    }
    try {
      final File files = getExternalFilesDir(null);
      if (files != null) {
        Os.setenv("XDG_CONFIG_HOME", files.getAbsolutePath(), true);
        Os.setenv("XDG_DATA_HOME", files.getAbsolutePath(), true);
      }
      Os.setenv("TMPDIR", getCacheDir().getAbsolutePath(), true);
    } catch (ErrnoException e) {
      Log.e(TAG, "Setting the app folders failed: " + e.getMessage());
    }
    super.onCreate(savedInstanceState);

    // Attach Omnitrix Virtual Touch Gamepad Overlay
    touchOverlay = new TouchGamepadOverlay(this);
    addContentView(
        touchOverlay,
        new ViewGroup.LayoutParams(
            ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

    // Check for extracted/default.xex and offer Android SAF folder picker if missing
    checkGameFilesOrPromptSaf();
  }

  private void checkGameFilesOrPromptSaf() {
    final File filesDir = getExternalFilesDir(null);
    if (filesDir == null) {
      return;
    }
    final File extractedDir = new File(filesDir, "extracted");
    final File xexFile = new File(extractedDir, "default.xex");
    if (xexFile.exists()) {
      return;
    }
    runOnUiThread(
        () -> {
          new AlertDialog.Builder(this)
              .setTitle("Game Files Required (extracted/)")
              .setMessage(
                  "default.xex was not found in:\n"
                      + extractedDir.getAbsolutePath()
                      + "\n\nSelect your extracted/ folder using Android's file picker to import "
                      + "your own Xbox 360 game files automatically.")
              .setPositiveButton(
                  "Select Folder (SAF)",
                  (d, w) -> {
                    Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
                    intent.addFlags(
                        Intent.FLAG_GRANT_READ_URI_PERMISSION
                            | Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION);
                    startActivityForResult(intent, SAF_PICK_EXTRACTED_REQ);
                  })
              .setNegativeButton("Cancel", null)
              .show();
        });
  }

  private void copySafTreeToDir(Uri treeUri, String parentDocId, File targetDir) throws Exception {
    if (!targetDir.exists()) {
      targetDir.mkdirs();
    }
    final ContentResolver cr = getContentResolver();
    final Uri childrenUri = DocumentsContract.buildChildDocumentsUriUsingTree(treeUri, parentDocId);
    final String[] projection = {
      DocumentsContract.Document.COLUMN_DOCUMENT_ID,
      DocumentsContract.Document.COLUMN_DISPLAY_NAME,
      DocumentsContract.Document.COLUMN_MIME_TYPE
    };
    try (Cursor c = cr.query(childrenUri, projection, null, null, null)) {
      if (c == null) {
        return;
      }
      while (c.moveToNext()) {
        final String docId = c.getString(0);
        final String name = c.getString(1);
        final String mime = c.getString(2);
        if (name == null || name.isEmpty()) {
          continue;
        }
        final File outFile = new File(targetDir, name);
        if (DocumentsContract.Document.MIME_TYPE_DIR.equals(mime)) {
          copySafTreeToDir(treeUri, docId, outFile);
        } else {
          final Uri fileUri = DocumentsContract.buildDocumentUriUsingTree(treeUri, docId);
          try (InputStream in = cr.openInputStream(fileUri);
              FileOutputStream out = new FileOutputStream(outFile)) {
            if (in != null) {
              byte[] buf = new byte[65536];
              int n;
              while ((n = in.read(buf)) > 0) {
                out.write(buf, 0, n);
              }
            }
          }
        }
      }
    }
  }

  @Override
  protected void onActivityResult(int requestCode, int resultCode, Intent data) {
    if (requestCode == SAF_PICK_EXTRACTED_REQ && resultCode == RESULT_OK && data != null) {
      final Uri treeUri = data.getData();
      if (treeUri != null) {
        keepAccess(treeUri, Intent.FLAG_GRANT_READ_URI_PERMISSION);
        final File filesDir = getExternalFilesDir(null);
        if (filesDir != null) {
          final File dstDir = new File(filesDir, "extracted");
          Toast.makeText(this, "Importing extracted/ files... please wait.", Toast.LENGTH_LONG)
              .show();
          new Thread(
                  () -> {
                    try {
                      final String rootDocId = DocumentsContract.getTreeDocumentId(treeUri);
                      copySafTreeToDir(treeUri, rootDocId, dstDir);
                      runOnUiThread(
                          () -> {
                            Toast.makeText(
                                    this,
                                    "Import complete! Restarting app...",
                                    Toast.LENGTH_LONG)
                                .show();
                            recreate();
                          });
                    } catch (Exception e) {
                      Log.e(TAG, "SAF import failed: " + e.getMessage());
                      runOnUiThread(
                          () ->
                              Toast.makeText(
                                      this,
                                      "Import failed: " + e.getMessage(),
                                      Toast.LENGTH_LONG)
                                  .show());
                    }
                  })
              .start();
        }
      }
      return;
    }

    if (resultCode == RESULT_OK && data != null) {
      final int access =
          data.getFlags()
              & (Intent.FLAG_GRANT_READ_URI_PERMISSION | Intent.FLAG_GRANT_WRITE_URI_PERMISSION);
      keepAccess(data.getData(), access);
      final ClipData documents = data.getClipData();
      for (int i = 0; documents != null && i < documents.getItemCount(); i++) {
        keepAccess(documents.getItemAt(i).getUri(), access);
      }
    }
    super.onActivityResult(requestCode, resultCode, data);
  }

  private void keepAccess(Uri document, int access) {
    if (document == null || access == 0) {
      return;
    }
    try {
      getContentResolver().takePersistableUriPermission(document, access);
    } catch (SecurityException e) {
      Log.w(TAG, "Access to " + document + " ends when the app closes: " + e.getMessage());
    }
  }

  static int openDocument(String uri, String mode) {
    try {
      final ParcelFileDescriptor document =
          getContext().getContentResolver().openFileDescriptor(Uri.parse(uri), mode);
      return document != null ? document.detachFd() : -1;
    } catch (Exception e) {
      Log.e(TAG, "Opening " + uri + " failed: " + e.getMessage());
      return -1;
    }
  }

  static byte[] getDocumentName(String uri) {
    final String[] columns = {OpenableColumns.DISPLAY_NAME};
    try (Cursor cursor =
        getContext().getContentResolver().query(Uri.parse(uri), columns, null, null, null)) {
      if (cursor != null && cursor.moveToFirst() && !cursor.isNull(0)) {
        return cursor.getString(0).getBytes(StandardCharsets.UTF_8);
      }
    } catch (Exception e) {
      Log.e(TAG, "Reading the name of " + uri + " failed: " + e.getMessage());
    }
    return null;
  }

  @Override
  protected String[] getLibraries() {
    try {
      final ActivityInfo info =
          getPackageManager().getActivityInfo(getComponentName(), PackageManager.GET_META_DATA);
      final String names = info.metaData != null ? info.metaData.getString(LIBRARIES_KEY) : null;
      if (names != null && !names.isEmpty()) {
        final String[] libraries = names.split(",");
        for (int i = 0; i < libraries.length; i++) {
          libraries[i] = libraries[i].replaceFirst("^lib", "").replaceFirst("\\.so$", "");
        }
        return libraries;
      }
    } catch (PackageManager.NameNotFoundException e) {
      Log.e(TAG, "The activity has no meta-data: " + e.getMessage());
    }
    return new String[] {"main", "SDL3"};
  }

  @Override
  protected String getMainSharedObject() {
    return getContext().getApplicationInfo().nativeLibraryDir + "/lib" + getLibraries()[0] + ".so";
  }

  @Override
  protected String[] getArguments() {
    return arguments;
  }

  /** Lightweight Omnitrix-themed Virtual Gamepad Overlay for touchscreens. */
  private class TouchGamepadOverlay extends View {
    private class VBtn {
      final String label;
      final int keyCode;
      final RectF rect = new RectF();
      boolean pressed = false;

      VBtn(String label, int keyCode) {
        this.label = label;
        this.keyCode = keyCode;
      }
    }

    private final List<VBtn> buttons = new ArrayList<>();
    private final RectF toggleRect = new RectF();
    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint textPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private boolean padVisible = true;

    TouchGamepadOverlay(Context ctx) {
      super(ctx);
      strokePaint.setStyle(Paint.Style.STROKE);
      strokePaint.setStrokeWidth(3f);
      textPaint.setColor(Color.WHITE);
      textPaint.setTextAlign(Paint.Align.CENTER);

      buttons.add(new VBtn("U", KeyEvent.KEYCODE_DPAD_UP));
      buttons.add(new VBtn("D", KeyEvent.KEYCODE_DPAD_DOWN));
      buttons.add(new VBtn("L", KeyEvent.KEYCODE_DPAD_LEFT));
      buttons.add(new VBtn("R", KeyEvent.KEYCODE_DPAD_RIGHT));

      buttons.add(new VBtn("A", KeyEvent.KEYCODE_BUTTON_A));
      buttons.add(new VBtn("B", KeyEvent.KEYCODE_BUTTON_B));
      buttons.add(new VBtn("X", KeyEvent.KEYCODE_BUTTON_X));
      buttons.add(new VBtn("Y", KeyEvent.KEYCODE_BUTTON_Y));

      buttons.add(new VBtn("LB", KeyEvent.KEYCODE_BUTTON_L1));
      buttons.add(new VBtn("RB", KeyEvent.KEYCODE_BUTTON_R1));
      buttons.add(new VBtn("LT", KeyEvent.KEYCODE_BUTTON_L2));
      buttons.add(new VBtn("RT", KeyEvent.KEYCODE_BUTTON_R2));
      buttons.add(new VBtn("L3", KeyEvent.KEYCODE_BUTTON_THUMBL));
      buttons.add(new VBtn("BACK", KeyEvent.KEYCODE_BUTTON_SELECT));
      buttons.add(new VBtn("START", KeyEvent.KEYCODE_BUTTON_START));
    }

    @Override
    protected void onSizeChanged(int w, int h, int oldw, int oldh) {
      super.onSizeChanged(w, h, oldw, oldh);
      final float u = Math.min(w, h) * 0.11f;
      final float m = u * 0.35f;
      textPaint.setTextSize(u * 0.36f);

      toggleRect.set(w - u * 1.45f - m, m, w - m, m + u * 0.65f);

      // Left D-Pad cluster
      final float dcx = m + u * 1.55f;
      final float dcy = h - m - u * 1.55f;
      buttons.get(0).rect.set(dcx - u * 0.5f, dcy - u * 1.5f, dcx + u * 0.5f, dcy - u * 0.5f);
      buttons.get(1).rect.set(dcx - u * 0.5f, dcy + u * 0.5f, dcx + u * 0.5f, dcy + u * 1.5f);
      buttons.get(2).rect.set(dcx - u * 1.5f, dcy - u * 0.5f, dcx - u * 0.5f, dcy + u * 0.5f);
      buttons.get(3).rect.set(dcx + u * 0.5f, dcy - u * 0.5f, dcx + u * 1.5f, dcy + u * 0.5f);

      // Right ABXY cluster
      final float fcx = w - m - u * 1.55f;
      final float fcy = h - m - u * 1.55f;
      buttons.get(4).rect.set(fcx - u * 0.5f, fcy + u * 0.5f, fcx + u * 0.5f, fcy + u * 1.5f); // A
      buttons.get(5).rect.set(fcx + u * 0.5f, fcy - u * 0.5f, fcx + u * 1.5f, fcy + u * 0.5f); // B
      buttons.get(6).rect.set(fcx - u * 1.5f, fcy - u * 0.5f, fcx - u * 0.5f, fcy + u * 0.5f); // X
      buttons.get(7).rect.set(fcx - u * 0.5f, fcy - u * 1.5f, fcx + u * 0.5f, fcy - u * 0.5f); // Y

      // Shoulders & Triggers
      buttons.get(8).rect.set(m, m + u * 0.9f, m + u * 1.2f, m + u * 1.6f); // LB
      buttons.get(9).rect.set(w - m - u * 1.2f, m + u * 0.9f, w - m, m + u * 1.6f); // RB
      buttons.get(10).rect.set(m, m, m + u * 1.2f, m + u * 0.7f); // LT
      buttons.get(11).rect.set(w - m - u * 2.8f, m, w - m - u * 1.6f, m + u * 0.7f); // RT
      buttons.get(12).rect.set(dcx + u * 1.8f, h - m - u * 0.9f, dcx + u * 2.8f, h - m); // L3

      // Center Back / Start
      final float cx = w * 0.5f;
      buttons.get(13).rect.set(cx - u * 1.5f, m, cx - u * 0.15f, m + u * 0.65f);
      buttons.get(14).rect.set(cx + u * 0.15f, m, cx + u * 1.5f, m + u * 0.65f);
    }

    @Override
    protected void onDraw(Canvas canvas) {
      // Toggle pill [PAD]
      fillPaint.setColor(padVisible ? Color.argb(120, 30, 150, 70) : Color.argb(90, 40, 45, 42));
      strokePaint.setColor(Color.argb(180, 62, 245, 112));
      canvas.drawRoundRect(toggleRect, 14f, 14f, fillPaint);
      canvas.drawRoundRect(toggleRect, 14f, 14f, strokePaint);
      canvas.drawText(
          padVisible ? "PAD ON" : "PAD",
          toggleRect.centerX(),
          toggleRect.centerY() + textPaint.getTextSize() * 0.35f,
          textPaint);

      if (!padVisible) {
        return;
      }
      for (VBtn b : buttons) {
        fillPaint.setColor(
            b.pressed ? Color.argb(170, 52, 225, 105) : Color.argb(85, 16, 36, 22));
        strokePaint.setColor(
            b.pressed ? Color.argb(230, 140, 255, 175) : Color.argb(150, 62, 235, 112));
        canvas.drawRoundRect(b.rect, 18f, 18f, fillPaint);
        canvas.drawRoundRect(b.rect, 18f, 18f, strokePaint);
        canvas.drawText(
            b.label,
            b.rect.centerX(),
            b.rect.centerY() + textPaint.getTextSize() * 0.35f,
            textPaint);
      }
    }

    private void sendKey(int keyCode, boolean down) {
      final long now = SystemClock.uptimeMillis();
      final KeyEvent ev =
          new KeyEvent(
              now,
              now,
              down ? KeyEvent.ACTION_DOWN : KeyEvent.ACTION_UP,
              keyCode,
              0,
              0,
              -1,
              0,
              0,
              InputDevice.SOURCE_GAMEPAD);
      ReXActivity.this.dispatchKeyEvent(ev);
    }

    @Override
    public boolean onTouchEvent(MotionEvent event) {
      final int action = event.getActionMasked();
      final int actionIdx = event.getActionIndex();

      if (action == MotionEvent.ACTION_DOWN || action == MotionEvent.ACTION_POINTER_DOWN) {
        final float x = event.getX(actionIdx);
        final float y = event.getY(actionIdx);
        if (toggleRect.contains(x, y)) {
          padVisible = !padVisible;
          if (!padVisible) {
            for (VBtn b : buttons) {
              if (b.pressed) {
                b.pressed = false;
                sendKey(b.keyCode, false);
              }
            }
          }
          invalidate();
          return true;
        }
      }

      if (!padVisible) {
        return false;
      }

      final Set<VBtn> activeNow = new HashSet<>();
      final boolean isUp =
          (action == MotionEvent.ACTION_UP
              || action == MotionEvent.ACTION_POINTER_UP
              || action == MotionEvent.ACTION_CANCEL);
      final int count = event.getPointerCount();
      boolean anyHit = false;
      for (int i = 0; i < count; i++) {
        if (isUp && (action == MotionEvent.ACTION_CANCEL || i == actionIdx)) {
          continue;
        }
        final float px = event.getX(i);
        final float py = event.getY(i);
        for (VBtn b : buttons) {
          if (b.rect.contains(px, py)) {
            activeNow.add(b);
            anyHit = true;
          }
        }
      }

      boolean changed = false;
      for (VBtn b : buttons) {
        final boolean shouldPress = activeNow.contains(b);
        if (shouldPress != b.pressed) {
          b.pressed = shouldPress;
          sendKey(b.keyCode, shouldPress);
          changed = true;
        }
      }
      if (changed) {
        invalidate();
      }
      return anyHit || changed;
    }
  }
}
