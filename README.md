# Ben 10 Ultimate Alien: Cosmic Destruction — Native PC, Linux / Steam Deck & Android Port

[![Latest Release](https://img.shields.io/github/v/release/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT?label=Release&color=22c55e)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)
[![Build Status](https://img.shields.io/github/actions/workflow/status/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/build.yml?branch=main&label=Multi-Platform%20Build)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/actions/workflows/build.yml)
[![Platforms](https://img.shields.io/badge/Platforms-Windows%20x64%20%7C%20Linux%20%2F%20Steam%20Deck%20%7C%20Android%20ARM64-0ea5e9)](#instalacao-rapida)
[![ReXGlue SDK](https://img.shields.io/badge/ReXGlue%20SDK-0.16.1-16a34a)](https://github.com/rexglue/rexglue-sdk)

Port nativo multiplataforma (**Windows x64**, **Linux x64 / Steam Deck** e **Android ARM64**) do jogo de Xbox 360 **Ben 10 Ultimate Alien: Cosmic Destruction** (*Title ID `445007F7`*, Papaya Studio), construído por meio de **recompilação estática PowerPC → C++** com o **[ReXGlue SDK 0.16.1](https://github.com/rexglue/rexglue-sdk)**.

> **Aviso Legal / Disclaimer:** Este repositório **NÃO contém** nenhuma ISO, `default.xex`, vídeos, áudio, texturas, modelos ou qualquer arquivo protegido por direitos autorais da Cartoon Network, D3Publisher, Papaya Studio ou Microsoft. Você **precisa fornecer os arquivos extraídos da sua própria cópia legal** do jogo de Xbox 360 na pasta `extracted/`.

---

## Orientações para como obter arquivos para jogar

- Guia de orientação para extrair e organizar os arquivos da pasta `extracted/`: [Data-Storage-Cloud-Dev/XBOX360-PORT-FILES](https://github.com/Data-Storage-Cloud-Dev/XBOX360-PORT-FILES)

## Funcionalidades (Mods) Disponíveis

- **Importador Local Cross-Game de Aliens (*Vilgax Attacks → Cosmic Destruction*, novo na `v0.10.0`):** importe **Chromastone, Jetray, Goop, Cannonbolt e Brainstorm** diretamente da sua própria pasta `extracted/` do *Vilgax Attacks* para qualquer slot do *Cosmic Destruction* com 1 clique no Launcher (conversor nativo `vaps` v1.3, 100% local em `mods/`).
- **Supremo a Qualquer Momento (`L3` / `F`):** evolua Spider Monkey, Humungousaur, Echo Echo, Swampfire e Big Chill para a forma Suprema a qualquer hora, com toggles de **Tempo Infinito** e **Recarga Instantânea**.
- **Customizador de Cores em Tempo Real & Por Alien (0 MB extras em disco):** 8 presets prontos (*Original, Albedo, Ben 23, Bad Ben, Nega Ben, Ben 10.000, Eon, Dourado*), recolorização individual por alien (incluindo os 5 Supremos), HUD/Flash e **Presets Compartilháveis (`.json`)** em `mods/color_presets/`.
- **Mods de Gameplay (patch em memória via `globals.ds`):** **Energia Infinita**, **Modo Treino / Vida Infinita**, **Modo Hardcore (50% HP)** e CrashGuards (Ampfibian / Ultimate Swampfire).
- **Câmera, HUD & Modo Foto (`F9` / `F8`):** ajuste de **FOV (`-20°..+30°`)**, **Ocultar HUD (`F8`)**, grade 3×3 (`G`), zoom ao vivo (`Q/E` ou `[/]`), ocultar painel (`H`) e captura de screenshots PNG em `saves/screenshots/` (`P` / `F12`).
- **Gerenciador de Mods Não-Destrutivo (`mods/`):** ative, desative, reordene prioridade e crie templates (`mod.json`) sem alterar `extracted/`.
- **Dev Kit para Modders:** exportação de texturas `.xbx` para PNG, mapa de funções `globals.ds`, inspetor **Cross-Game `.xbx` (`vaps`)** e documentação técnica completa em [docs/TECHNICAL_AUDIT.md](docs/TECHNICAL_AUDIT.md) + [tools/inspect_assets.py](tools/inspect_assets.py).
- **Qualidade de Vida & Comunidade:** Pular Logos Iniciais (`skip_intro`), Overlay de Métricas (`F10`), Discord Rich Presence, Perfis de Save (`saves_profiles/`) + Backup `.zip`, Auto-Updater, Multi-idioma (`PT-BR` / `EN` / `ES`), Launcher nativo no Linux/Steam Deck e Controles Touch + seletor SAF no Android.

---

## Principais Funcionalidades (`v0.10.0`)

### Multiplataforma & Gráficos
- **Windows x64 (Direct3D 12 & Vulkan):** executável nativo compilado com Clang/LLVM (`cosmic_recomp.exe`), GPU dedicada automática (`NvOptimusEnablement`, `AmdPowerXpressRequestHighPerformance` + seleção DXGI por maior VRAM), escalonamento interno (`1x`–`4x`) e `fast_gpu_mode`.
- **Linux x64 / Steam Deck:** pacote `.tar.gz` pronto para rodar com **Launcher gráfico nativo** (`CosmicLauncher` em Dear ImGui + SDL2/OpenGL) e backend Vulkan.
- **Android ARM64 (Experimental):** APK com patch de compatibilidade Vulkan para GPUs móveis sem `vertexPipelineStoresAndAtomics`, **Controles Touch Virtuais na tela** (botão `[PAD]` liga/desliga) e **seletor nativo de pasta (Android SAF)** para importar `extracted/` sem cópia manual.

### Launcher Nativo (`CosmicLauncher`)
- **Auto-Updater integrado:** verifica automaticamente novas Releases no GitHub ao iniciar.
- **Multi-idioma:** seletor instantâneo **PT-BR / EN / ES** no cabeçalho.
- **Perfis de Save (`saves_profiles/`) + Backup em 1 clique:** alterne entre múltiplos saves (com snapshot automático de segurança) ou gere backups `.zip` em `saves_backup/`.
- **Inicialização Rápida (`skip_intro`):** pula apenas os vídeos de logos iniciais (`cartnet.wmv`, `d3.wmv`, `havok.wmv`, `namco.wmv`, `papaya.wmv`), preservando todas as cutscenes da campanha.
- **Controles Teclado/Mouse + Gamepad:** remapeamento completo + `gamecontrollerdb.txt` atualizado.
- **Diagnóstico & Logs Rotativos:** `logs/latest.log` (histórico de 5 sessões) + botão **Copiar Resumo de Diagnóstico** pronto para abrir Issues.

### Mods, Customização & Ferramentas para Criadores
- **Importador Local Cross-Game (`Vilgax Attacks → Cosmic Destruction`):** converte modelos 3D e texturas DXT de **Chromastone, Jetray, Goop, Cannonbolt e Brainstorm** localmente na aba *Mods* do Launcher.
- **Supremo a Qualquer Momento (`L3` / `F`):** evolua Spider Monkey, Humungousaur, Echo Echo, Swampfire e Big Chill para a forma Suprema a qualquer hora, com opções de **Tempo Infinito** e **Recarga Instantânea**.
- **Customizador de Cores em Tempo Real & Por Alien:** 8 presets prontos (*Original, Albedo, Ben 23, Bad Ben, Nega Ben, Ben 10.000, Eon, Dourado*), recolorização individual por alien (incluindo os 5 Supremos), HUD/Flash e **Presets Compartilháveis (`.json`)** em `mods/color_presets/`.
- **Mods de Gameplay & Câmera:** **Energia Infinita**, **Modo Treino / Vida Infinita**, **Modo Hardcore (50% HP)**, ajuste de **FOV (`-20°..+30°`)**, **Ocultar HUD (`F8`)** e CrashGuards (Ampfibian / Ultimate Swampfire).
- **Dev Kit para Modders:** exportação de texturas `.xbx` para PNG, mapa de funções `globals.ds`, inspetor **Cross-Game `.xbx` (`vaps`)** e documentação técnica completa em [docs/TECHNICAL_AUDIT.md](docs/TECHNICAL_AUDIT.md) + [tools/inspect_assets.py](tools/inspect_assets.py).
- **Gerenciador de Mods Não-Destrutivo (`mods/`):** ative, desative, reordene prioridade e crie templates (`mod.json`) sem alterar `extracted/`.
- **Modo Foto (`F9`):** grade 3×3 (`G`), zoom/FOV ao vivo (`Q/E` ou `[/]`), ocultar painel (`H`) e captura de screenshots PNG em `saves/screenshots/` (`P` / `F12`).
- **Overlay de Métricas (`F10`):** FPS, Frametime (ms), GPU + API ativa e uso de RAM em tempo real.
- **Discord Rich Presence:** exibe jogo e modo ativo no perfil do Discord (Windows e Linux).

---

## Instalação Rápida

### Windows x64
1. Baixe `cosmic_recomp-v0.10.0-windows-x64.zip` na aba **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia em uma pasta.
2. Copie os arquivos extraídos da sua própria ISO de Xbox 360 para `extracted/` (deve conter `extracted/default.xex`).
3. Abra **`CosmicLauncher.exe`**, confirme `[OK] default.xex encontrado` e clique em **JOGAR**.

### Linux x64 / Steam Deck
1. Baixe `cosmic_recomp-v0.10.0-linux-x64.tar.gz` nas **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia.
2. Coloque os arquivos extraídos em `./extracted/` (contendo `default.xex`).
3. Execute `./CosmicLauncher` (interface gráfica) ou `./launch.sh` (direto no jogo).

### Android ARM64 (Experimental)
1. Instale `cosmic_recomp-v0.10.0-android-arm64.apk` das **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)**.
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
