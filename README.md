# Ben 10 Ultimate Alien: Cosmic Destruction — Native PC, Linux / Steam Deck & Android Port

[![Latest Release](https://img.shields.io/github/v/release/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT?label=Release&color=22c55e)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)
[![Build Status](https://img.shields.io/github/actions/workflow/status/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/build.yml?branch=main&label=Multi-Platform%20Build)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/actions/workflows/build.yml)
[![Platforms](https://img.shields.io/badge/Platforms-Windows%20x64%20%7C%20Linux%20%2F%20Steam%20Deck%20%7C%20Android%20ARM64-0ea5e9)](#instalacao-rapida)
[![ReXGlue SDK](https://img.shields.io/badge/ReXGlue%20SDK-0.16.1-16a34a)](https://github.com/rexglue/rexglue-sdk)

Port nativo multiplataforma (**Windows x64**, **Linux x64 / Steam Deck** e **Android ARM64**) do jogo de Xbox 360 **Ben 10 Ultimate Alien: Cosmic Destruction** (*Title ID `445007F7`*, Papaya Studio), construído por meio de **recompilação estática PowerPC → C++** com o **[ReXGlue SDK 0.16.1](https://github.com/rexglue/rexglue-sdk)**.

> **Status da Última Build (`v1.1.3`):** Esta versão foi **compilada e validada automaticamente no GitHub Actions**, mas **ainda não foi testada manualmente em gameplay pelo mantenedor**. Caso encontre qualquer problema ao testar, use o botão **Copiar Resumo de Diagnóstico** no Launcher e abra uma Issue com o `logs/latest.log`.

> **Aviso Legal / Disclaimer:** Este repositório **NÃO contém** nenhuma ISO, `default.xex`, vídeos, áudio, texturas, modelos, `bundled-assets/` ou qualquer arquivo protegido por direitos autorais da Cartoon Network, D3Publisher, Papaya Studio ou Microsoft. Você **precisa fornecer os arquivos extraídos da sua própria cópia legal** do jogo de Xbox 360 na pasta `extracted/`.

---

## Orientações para como obter arquivos para jogar

- Guia de orientação para extrair e organizar os arquivos da pasta `extracted/`: **[Data-Storage-Cloud-Dev/XBOX360-PORT-FILES](https://github.com/Data-Storage-Cloud-Dev/XBOX360-PORT-FILES)**

---

## Como obter e instalar o Pacote de Expansão (`bundled-assets/`)

O runtime `v1.1.3` já inclui **todo o suporte nativo** para **Four Arms (Form 19)**, **Chromastone (20)**, **Jetray (21)**, **Goop (22)**, **Cannonbolt (23)**, **Ultimate Cannonbolt (24)**, **Ultimate Way Big (25)**, **animações `.cdelta`** e **Ultimatrix HD no pulso do Ben (Verde / Realista / Potis Altiare)** — porém os arquivos binários de assets (`bundled-assets/`) **não são distribuídos neste repositório** por questões de direitos autorais.

### Passo a Passo para Instalar a Expansão (100% Não-Destrutivo)
1. **Obtenha ou prepare a pasta `bundled-assets/`:**
   - **Opção A (Se você já possui o pacote `bundled-assets/` com `MANIFEST.json`):** copie a pasta `bundled-assets/` para a raiz do port (ao lado do `CosmicLauncher.exe`).
   - **Opção B (Gerando localmente a partir das suas próprias cópias):** você pode importar **Chromastone, Jetray, Goop, Cannonbolt e Brainstorm** diretamente da sua própria pasta `extracted/` de *Ben 10: Alien Force – Vilgax Attacks* usando o **Importador Local Cross-Game** já embutido na aba **Mods** do `CosmicLauncher`, ou construir o `bundled-assets/` completo com o fluxo de preparação local a partir das suas cópias (Xbox 360 *Cosmic Destruction*, Xbox 360 *Vilgax Attacks* e PS3 *Cosmic Destruction* para o Four Arms).
2. **Instale em 1 clique pelo Launcher (ou via linha de comando):**
   - Abra o **`CosmicLauncher.exe`**, vá na aba **Mods**, confirme **`[OK] bundled-assets/MANIFEST.json detectado!`** e clique em **`Instalar Expansao em mods/`**.
   - Ou execute manualmente:
     ```bash
     python tools/install_cosmic_expansion.py --extracted ./extracted --bundle ./bundled-assets --mods ./mods
     ```
3. Tudo é gravado **exclusivamente em `mods/cosmic_expansion/`** (incluindo `extra_forms.ds`, `char.ddf`, `player.ddf`, `xbx.ddf`, `sndbnk.ddf`, `.cdelta`, `global.xbx` e `gtex_s.xbx`), preservando sua pasta `extracted/` **100% intacta**. Ative também **Master Control (`LT + RT`)** na aba *Personalização & Gameplay* para paginar por todos os aliens extras na roda do Omnitrix!

---

## Funcionalidades (Mods) Disponíveis (`v1.1.3`)

- **Correções da `v1.1.3`:**
  - **Expansão `cosmic_expansion` sem colisão na VM:** removida a mesclagem duplicada de `extra_forms.ds` em `globals.ds` (os 34 registros já existem dentro de `gld_xbx.ds`), adicionados logs de diagnóstico do `MasterControl` e metadados `VERSIONINFO` / manifest `asInvoker` no `CosmicLauncher.exe`.

- **Correções da `v1.1.2` (Android & Linux):**
  - **Caminho externo do Android (`XDG_DATA_HOME`):** `GetExecutableDir()` agora usa `XDG_DATA_HOME` / `XDG_CONFIG_HOME` (`/sdcard/Android/data/<package>/files`) em vez de `/proc/self/exe` (`/system/bin`), corrigindo o fechamento em ~1s no Android (`extracted/`, `saves/`, `config.json` e `logs/latest.log` agora são encontrados corretamente).
  - **Vulkan padrão no Android e Linux:** `gpu_driver` agora assume `"vulkan"` automaticamente fora do Windows (em vez de `"d3d12"`).

- **Correções da `v1.1.1`:**
  - **VFS Unificado (Cores + HUD + Mods ativos juntos):** mods em `mods/` agora passam pelo mesmo pipeline do `FilteredHostFileProvider`, corrigindo a recolorização da jaqueta/Omnitrix/HUD/aliens quando `cosmic_expansion` ou `va_*` estão ativos.
  - **Instalador completo da Expansão (`tools/install_cosmic_expansion.py`):** agora gera `gld_xbx.ds` realocado, `circdisp.ds` com 16 slots na roda do Omnitrix, tabela de upgrades `upgrade_init_5b258dcd.bin`, `extra_forms.ds` e os 8 bancos de animações `l_*/a_*_s.xbx`, com suporte a execução silenciosa (`CreateProcessW`) e ativação automática de `cosmic_expansion`, `Master Control` e `Supremo Livre` no `CosmicLauncher`.
  - **Importador `VA -> CD`:** ativa automaticamente os mods `va_*` importados e corrige o typo de exibição (`100%% local`).

- **Expansão Completa de Aliens & Formas (via `bundled-assets/` em `mods/cosmic_expansion/`):**
  - **Four Arms (Quatro Braços)** como slot próprio (`Form 19`), sem substituir nenhum alien original.
  - **Alien Force Aliens** como slots próprios (**Chromastone, Jetray, Goop, Cannonbolt** — `Forms 20–23`) com ataques, sons, double jump/planagem automática (`Jetray`/`Goop`) e correção de raycast laser.
  - **Ultimate Cannonbolt (`Form 24`):** evolua a partir do Cannonbolt apertando **`L3` / `F`**, com isolamento nativo dos efeitos privados de VFX.
  - **Ultimate Way Big (`Form 25`):** na Batalha Final, aperte **`L3`** como Way Big para ativar **Ultimate Way Big** (dano `1.5x`, feixe ciano e visual Ben/Albedo).
- **Master Control (`LT + RT`):** segure `LT` para abrir a roda do Omnitrix e aperte `RT` para paginar por **todos os aliens desbloqueados** (originais + Rath + Four Arms + Alien Force), restaurando seus 4 slots originais ao soltar `LT`.
- **Supremo a Qualquer Momento (`L3` / `F`):** evolua Spider Monkey, Humungousaur, Echo Echo, Swampfire, Big Chill (e Cannonbolt quando instalado) para a forma Suprema a qualquer hora, com toggles de **Tempo Infinito** e **Recarga Instantânea**.
- **Cosméticos do Ultimatrix no Pulso do Ben:** alterne no Launcher entre **Ultimatrix Verde**, **Ultimatrix Realista** e adicione o acessório **Potis Altiare** *(requer o modelo de pulso do `bundled-assets/`)*.
- **Tradução In-Game PT-BR & Idiomas Oficiais:** selecione **Português (PT-BR)**, **Espanhol**, **Francês**, **Alemão** ou **Italiano** direto no Launcher (aplicado em memória via VFS, compatível com Windows, Linux e Android; suporta arquivo customizado `mods/translations/pt_br.tsv`).
- **Menu Rápido In-Game (`F2`) & Filtros Visuais em Tempo Real:** *Original*, *Noir (Cinematográfico 2.35:1)*, *Retro Sépia (CRT)*, *Alto Contraste* e *Omnitrix Night Vision* *(atalho `F2` 100% livre de conflito com `F3`/`F4`/`F7` do ReXGlue)*.
- **Customizador de Cores em Tempo Real & Por Alien (0 MB extras em disco):** 8 presets prontos (*Original, Albedo, Ben 23, Bad Ben, Nega Ben, Ben 10.000, Eon, Dourado*), botão **Modo Albedo 1-Clique**, recolorização individual por alien (incluindo os 5 Supremos), HUD/Flash e **Presets Compartilháveis (`.json`)** em `mods/color_presets/`.
- **Importador Local Cross-Game (*Vilgax Attacks → Cosmic Destruction*):** importe modelos/texturas de **Chromastone, Jetray, Goop, Cannonbolt e Brainstorm** diretamente da sua pasta `extracted/` do *Vilgax Attacks* (conversor `vaps` v1.3 com correção de Bank 22 e slots 1-submesh seguros).
- **Mods de Gameplay & Combate:** **Energia Infinita**, **Modo Treino / Vida Infinita**, **Modo Hardcore (50% HP)** e **Multiplicador de Dano (`1x / 2x / 5x / OHKO`)**.
- **Estabilidade & Performance (Engine Upgrades):**
  - Heap interno expandido de **`40 MB` → `96 MB`**, pool de registros `.ddf` expandido de **`1000` → `8000`** e tabelas de callback expandidas de **`10` → `64`** slots.
  - **Adaptive Guest Spin** (reduz uso de CPU e stutter em espera de GPU em x86_64 e ARM64).
  - **3 Guardas de Estabilidade:** VM Guard (Ampfibian), Effect Guard (Ultimate Swampfire) e Final Battle Pause Guard (Way Big).
  - **FOV completo (`-20°..+30°`)** sincronizado na projeção e no *frustum culling* (sem pop-in nas bordas), **Ocultar HUD (`F8`)**, **Modo Foto (`F9`)**, **Cronômetro Speedrun RTA (`F6`)** e **Overlay de Métricas (`F10`)**.
- **Dev Kit para Modders:** exportação de texturas `.xbx` para PNG + empacotador de pacotes de textura, catálogo de áudio/músicas, mapa de funções `globals.ds`, inspetor **Cross-Game `.xbx` (`vaps`)** e documentação técnica em [docs/TECHNICAL_AUDIT.md](docs/TECHNICAL_AUDIT.md) + [tools/inspect_assets.py](tools/inspect_assets.py).

---

## Atalhos In-Game

| Tecla | Função |
|---|---|
| **`F2`** | Abrir / fechar o **Menu Rápido de Mods** (filtros visuais, speedrun, toasts) |
| **`F` / `L3`** | **Forma Suprema a Qualquer Momento** / **Ultimate Way Big** (na Batalha Final) |
| **`LT + RT`** | **Master Control:** avançar página na roda do Omnitrix |
| **`F6`** | Ligar / desligar **Cronômetro Speedrun RTA** |
| **`F8`** | Alternar **HUD do jogo** (ligar / ocultar interface) |
| **`F9`** | Ativar / sair do **Modo Foto** (`G` Grade · `Q/E` ou `[/]` Zoom · `H` Ocultar painel · `P`/`F12` Capturar PNG) |
| **`F10`** | Alternar **Overlay de Métricas** (FPS, Frametime, GPU e RAM) |

---

## Multiplataforma & Launcher (`CosmicLauncher`)

- **Windows x64 (Direct3D 12 & Vulkan):** executável nativo compilado com Clang/LLVM (`cosmic_recomp.exe`), GPU dedicada automática (`NvOptimusEnablement`, `AmdPowerXpressRequestHighPerformance` + seleção DXGI por maior VRAM), escalonamento interno (`1x`–`4x`) e `fast_gpu_mode`.
- **Linux x64 / Steam Deck:** pacote `.tar.gz` com **Launcher gráfico nativo** (`CosmicLauncher` em Dear ImGui + SDL2/OpenGL) e backend Vulkan.
- **Android ARM64 (Experimental):** APK com patch de compatibilidade Vulkan para GPUs móveis sem `vertexPipelineStoresAndAtomics`, **Controles Touch Virtuais** (`[PAD]`) e **seletor nativo de pasta (Android SAF)**.
- **Launcher completo:** Auto-Updater integrado, multi-idioma (`PT-BR` / `EN` / `ES`), Perfis de Save + Backup `.zip`, remapeamento Teclado/Mouse + `gamecontrollerdb.txt` e Diagnóstico com logs rotativos (`logs/latest.log`).

---

## Instalação Rápida

### Windows x64
1. Baixe `cosmic_recomp-v1.1.0-windows-x64.zip` na aba **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia em uma pasta.
2. Copie os arquivos extraídos da sua própria ISO de Xbox 360 para `extracted/` (deve conter `extracted/default.xex`).
3. *(Opcional)* Coloque sua pasta `bundled-assets/` ao lado de `CosmicLauncher.exe` e instale a expansão na aba **Mods**.
4. Abra **`CosmicLauncher.exe`**, confirme `[OK] default.xex encontrado` e clique em **JOGAR**.

### Linux x64 / Steam Deck
1. Baixe `cosmic_recomp-v1.1.0-linux-x64.tar.gz` nas **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia.
2. Coloque os arquivos extraídos em `./extracted/` (contendo `default.xex`).
3. Execute `./CosmicLauncher` (interface gráfica) ou `./launch.sh` (direto no jogo).

### Android ARM64 (Experimental)
1. Instale `cosmic_recomp-v1.1.0-android-arm64.apk` das **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)**.
2. Ao abrir pela primeira vez, use o botão **Select Folder (SAF)** para importar sua pasta `extracted/` (ou copie manualmente para `/sdcard/Android/data/dev.ben10recomp.cosmicdestruction/files/extracted/`).
3. Use um controle Bluetooth/USB-C ou os controles touch virtuais (`[PAD]` no canto superior direito).

---

## Outros Ports da Coleção Ben 10 (Xbox 360 → PC / Linux / Android)

- **[Ben 10: Alien Force – Vilgax Attacks](https://github.com/Data-Storage-Cloud-Dev/Ben-10-AF-VA)**
- **[Ben 10: Omniverse](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Omniverse-NATIVE-PC-PORT)**
- **[Guia de Arquivos (`XBOX360-PORT-FILES`)](https://github.com/Data-Storage-Cloud-Dev/XBOX360-PORT-FILES)**

---

## Créditos

- **[ReXGlue SDK](https://github.com/rexglue/rexglue-sdk)** — Toolkit e runtime de recompilação estática para Xbox 360.
- **[Project Xenia](https://github.com/xenia-project/xenia)** & **[XenonRecomp](https://github.com/hedge-dev/XenonRecomp)** — Pesquisa de GPU Xenos e recompilação estática.
- **[Dear ImGui](https://github.com/ocornut/imgui)** & **[SDL_GameControllerDB](https://github.com/mdqinc/SDL_GameControllerDB)** — Interface dos Launchers e mapeamento de controles.
- **Ben 10 Ultimate Alien: Cosmic Destruction** é propriedade intelectual de Cartoon Network / D3Publisher / Papaya Studio. Projeto independente sem fins lucrativos para preservação técnica.
