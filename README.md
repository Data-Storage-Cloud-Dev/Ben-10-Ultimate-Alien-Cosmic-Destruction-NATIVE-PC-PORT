# Ben 10 Ultimate Alien: Cosmic Destruction — Native PC Port (Windows x64)

[![Latest Release](https://img.shields.io/github/v/release/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT?include_prereleases&label=Release&color=22c55e)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases)
[![Build Status](https://img.shields.io/github/actions/workflow/status/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/build.yml?branch=main&label=Build%20Win64)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/actions/workflows/build.yml)
[![Platform](https://img.shields.io/badge/Platform-Windows%20x64-0ea5e9)](#instalacao-rapida)
[![ReXGlue SDK](https://img.shields.io/badge/ReXGlue%20SDK-0.16.1-16a34a)](https://github.com/rexglue/rexglue-sdk)

Port nativo para **Windows (x64)** do jogo de Xbox 360 **Ben 10 Ultimate Alien: Cosmic Destruction** (*Title ID `445007F7`*, Papaya Studio / D3Publisher), construído por meio de **recompilação estática PowerPC → C++** com o **[ReXGlue SDK 0.16.1](https://github.com/rexglue/rexglue-sdk)**.

> **Aviso Legal / Disclaimer:** Este repositório **NÃO contém** nenhuma ISO, `default.xex`, vídeos, áudio, texturas, modelos ou qualquer arquivo protegido por direitos autorais da Cartoon Network, D3Publisher, Papaya Studio ou Microsoft. Você **precisa fornecer os arquivos extraídos da sua própria cópia legal** do jogo de Xbox 360 na pasta `extracted/`.

---

## Principais Funcionalidades

- **Execução Nativa x64 + Seletor Direct3D 12 / Vulkan:** recompilação estática PowerPC → C++ compilada com Clang/LLVM 22 em Release (`cosmic_recomp.exe`), com otimização automática de GPU (`fast_gpu_mode` sem stalls de `readback_memexport`) e suporte a **Direct3D 12** e **Vulkan**.
- **GPU Dedicada Automática:** exports `NvOptimusEnablement` e `AmdPowerXpressRequestHighPerformance` + seleção DXGI priorizando a maior VRAM dedicada em notebooks híbridos (Intel + NVIDIA/AMD).
- **Launcher Nativo (`CosmicLauncher.exe`):** interface gráfica moderna em Dear ImGui + DirectX 11 com:
  - Presets rápidos (**Desempenho 1080p + 1x**, **Qualidade 1080p + 2x**, **Ultra 4K + 2x**).
  - **Pular Logos Iniciais (`skip_intro`):** pula de forma segura apenas os 5 vídeos de logos iniciais (`fmv/cartnet.wmv`, `d3.wmv`, `havok.wmv`, `namco.wmv`, `papaya.wmv`), preservando todas as cutscenes de história (`fmv/l_*/*.wmv`).
  - **Controles Teclado/Mouse + Gamepad:** remapeamento interativo completo + `gamecontrollerdb.txt` atualizado incluso no pacote.
  - **Gerenciador de Mods Não-Destrutivo (`mods/`):** ative, desative, reordene prioridade e crie templates com `mod.json` sem modificar `extracted/`.
  - **Backup de Saves em 1 clique:** compacta `./saves/` em `saves_backup/save_YYYYMMDD_HHMMSS.zip`.
  - **Diagnóstico Refinado & Logs Rotativos:** grava `logs/latest.log` (mantendo histórico dos últimos 5 arquivos) e lê os contadores reais de `SESSION DIAGNOSTIC SUMMARY` sem falsos positivos em nomes de funções importadas.
- **Overlay de Métricas (`F10`):** exibe **FPS**, **Frametime (ms)**, **GPU + API ativa (`[D3D12]` / `[Vulkan]`)** e **Uso de RAM** em tempo real.

---

## Instalação Rápida

1. Baixe `cosmic_recomp-win-amd64-release.zip` na aba **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT/releases)** e extraia em uma pasta.
2. Extraia os arquivos da sua própria cópia/ISO de **Ben 10 Ultimate Alien: Cosmic Destruction (Xbox 360)** para dentro de `extracted/`:
   ```text
   cosmic_recomp-win-amd64-release/
   ├── CosmicLauncher.exe
   ├── cosmic_recomp.exe
   ├── gamecontrollerdb.txt
   ├── config.json
   ├── extracted/
   │   ├── default.xex        <-- obrigatório
   │   ├── fmv/
   │   ├── global/
   │   └── l_*/
   ├── mods/
   ├── update/
   ├── saves/
   └── logs/
   ```
3. Abra **`CosmicLauncher.exe`**, verifique o status verde `[OK] default.xex encontrado` e clique em **JOGAR**.

---

## Créditos

- **[ReXGlue SDK](https://github.com/rexglue/rexglue-sdk)** — Toolkit e runtime de recompilação estática para Xbox 360.
- **[Project Xenia](https://github.com/xenia-project/xenia)** & **[XenonRecomp](https://github.com/hedge-dev/XenonRecomp)** — Pesquisa e arquitetura de GPU Xenos e recompilação estática.
- **[Dear ImGui](https://github.com/ocornut/imgui)** & **[SDL_GameControllerDB](https://github.com/mdqinc/SDL_GameControllerDB)** — Interface do Launcher e base de controles.
- **Ben 10 Ultimate Alien: Cosmic Destruction** é propriedade intelectual de Cartoon Network / D3Publisher / Papaya Studio. Projeto independente sem fins lucrativos para preservação técnica.
