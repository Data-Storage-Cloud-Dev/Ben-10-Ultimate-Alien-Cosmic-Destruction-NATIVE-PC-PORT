# Ben 10 Ultimate Alien: Cosmic Destruction — Native PC, Linux / Steam Deck & Android Port

[![Latest Release](https://img.shields.io/github/v/release/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT?label=Release&color=22c55e)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)
[![Build Status](https://img.shields.io/github/actions/workflow/status/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/build.yml?branch=main&label=Multi-Platform%20Build)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/actions/workflows/build.yml)
[![Platforms](https://img.shields.io/badge/Platforms-Windows%20x64%20%7C%20Linux%20%2F%20Steam%20Deck%20%7C%20Android%20ARM64-0ea5e9)](#instalacao-rapida)
[![ReXGlue SDK](https://img.shields.io/badge/ReXGlue%20SDK-0.16.1-16a34a)](https://github.com/rexglue/rexglue-sdk)

Port nativo multiplataforma (**Windows x64**, **Linux x64 / Steam Deck** e **Android ARM64**) do jogo de Xbox 360 **Ben 10 Ultimate Alien: Cosmic Destruction** (*Title ID `445007F7`*, Papaya Studio), construído por meio de **recompilação estática PowerPC → C++** com o **[ReXGlue SDK 0.16.1](https://github.com/rexglue/rexglue-sdk)**.

> **Aviso Legal / Disclaimer:** Este repositório **NÃO contém** nenhuma ISO, `default.xex`, vídeos, áudio, texturas, modelos ou qualquer arquivo protegido por direitos autorais da Cartoon Network, D3Publisher, Papaya Studio ou Microsoft. Você **precisa fornecer os arquivos extraídos da sua própria cópia legal** do jogo de Xbox 360 na pasta `extracted/`.
>
> **Status da Release `v1.0.2`:** Esta versão foi compilada e publicada automaticamente (Windows x64, Linux x64 e Android ARM64), **mas ainda não foi testada manualmente em jogo**. Caso encontre algum problema, anexe o resumo gerado na aba *Diagnóstico & Logs* do Launcher ao abrir uma Issue.

---

## Orientações para como obter arquivos para jogar

- Guia de orientação para extrair e organizar os arquivos da pasta `extracted/`: **[Data-Storage-Cloud-Dev/XBOX360-PORT-FILES](https://github.com/Data-Storage-Cloud-Dev/XBOX360-PORT-FILES)**

---

## Funcionalidades (Mods) Disponíveis (`v1.0.2`)

- **Importador Local Cross-Game de Aliens (*Vilgax Attacks → Cosmic Destruction*):** importe **Chromastone, Jetray, Goop, Cannonbolt e Brainstorm** diretamente da sua própria pasta `extracted/` do *Vilgax Attacks* para slots compatíveis do *Cosmic Destruction* com 1 clique no Launcher (conversor nativo `vaps` v1.3 com suporte a Bank 22 e slots 1-submesh seguros, 100% local em `mods/`).
- **Supremo a Qualquer Momento (`L3` / `F`):** evolua Spider Monkey, Humungousaur, Echo Echo, Swampfire e Big Chill para a forma Suprema a qualquer hora, com toggles de **Tempo Infinito** e **Recarga Instantânea**.
- **Menu Rápido In-Game (`F2`):** alterne filtros visuais, cronômetro de speedrun e pop-ups de conquistas sem sair do jogo *(100% livre de conflito com `F3`/`F4`/`F7` do ReXGlue)*.
- **Filtros Visuais em Tempo Real (`F2`):** *Original*, *Noir (Cinematográfico 2.35:1)*, *Retro Sépia (CRT)*, *Alto Contraste* e *Omnitrix Night Vision*.
- **Customizador de Cores em Tempo Real & Por Alien (0 MB extras em disco):** 8 presets prontos (*Original, Albedo, Ben 23, Bad Ben, Nega Ben, Ben 10.000, Eon, Dourado*), botão **Modo Albedo 1-Clique**, recolorização individual por alien (incluindo os 5 Supremos), HUD/Flash e **Presets Compartilháveis (`.json`)** em `mods/color_presets/`.
- **Mods de Gameplay (patch em memória via `globals.ds`):** **Energia Infinita**, **Modo Treino / Vida Infinita**, **Modo Hardcore (50% HP)** e CrashGuards (Ampfibian / Ultimate Swampfire).
- **Câmera, HUD & Modo Foto (`F9` / `F8`):** ajuste de **FOV (`-20°..+30°`)**, **Ocultar HUD (`F8`)**, grade 3×3 (`G`), zoom ao vivo (`Q/E` ou `[/]`), ocultar painel (`H`) e captura de screenshots PNG em `saves/screenshots/` (`P` / `F12`).
- **Cronômetro Speedrun RTA (`F6`) & Pop-ups de Conquistas:** cronômetro ao vivo para speedruns e notificações estilizadas do Ultimatrix.
- **Gerenciador de Mods Não-Destrutivo (`mods/`):** ative, desative, reordene prioridade e crie templates (`mod.json`) sem alterar `extracted/`.
- **Dev Kit para Modders:** exportação de texturas `.xbx` para PNG + empacotador de pacotes de textura, catálogo de áudio/músicas, mapa de funções `globals.ds`, inspetor **Cross-Game `.xbx` (`vaps`)** e documentação técnica completa em [docs/TECHNICAL_AUDIT.md](docs/TECHNICAL_AUDIT.md) + [tools/inspect_assets.py](tools/inspect_assets.py).
- **Qualidade de Vida & Comunidade:** Pular Logos Iniciais (`skip_intro`), Overlay de Métricas (`F10`), Discord Rich Presence, Perfis de Save (`saves_profiles/`) + Backup `.zip`, Auto-Updater, Multi-idioma (`PT-BR` / `EN` / `ES`), Launcher nativo no Linux/Steam Deck e Controles Touch + seletor SAF no Android.

---

## Atalhos In-Game

| Tecla | Função |
|---|---|
| **`F2`** | Abrir / fechar o **Menu Rápido de Mods** (filtros visuais, speedrun, toasts) |
| **`F` / `L3`** | Ativar **Forma Suprema a Qualquer Momento** (quando transformado em alien compatível) |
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
1. Baixe `cosmic_recomp-v1.0.2-windows-x64.zip` na aba **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia em uma pasta.
2. Copie os arquivos extraídos da sua própria ISO de Xbox 360 para `extracted/` (deve conter `extracted/default.xex`).
3. Abra **`CosmicLauncher.exe`**, confirme `[OK] default.xex encontrado` e clique em **JOGAR**.

### Linux x64 / Steam Deck
1. Baixe `cosmic_recomp-v1.0.2-linux-x64.tar.gz` nas **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)** e extraia.
2. Coloque os arquivos extraídos em `./extracted/` (contendo `default.xex`).
3. Execute `./CosmicLauncher` (interface gráfica) ou `./launch.sh` (direto no jogo).

### Android ARM64 (Experimental)
1. Instale `cosmic_recomp-v1.0.2-android-arm64.apk` das **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases/latest)**.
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
