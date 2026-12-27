# Contribuindo com Ben 10 Ultimate Alien: Cosmic Destruction — Native PC Port

Obrigado pelo interesse em melhorar o port nativo Windows x64 de **Ben 10 Ultimate Alien: Cosmic Destruction** (`Title ID 445007F7`)!

## Regras Essenciais
1. **Nunca envie arquivos com direitos autorais:** nenhuma ISO, `default.xex`, vídeos `.wmv` (`fmv/`), assets (`global/`, `l_*`), `nxeart` ou binários do jogo original podem ser commitados.
2. **Relatórios de Bugs:** utilize o botão **Copiar Diagnóstico Completo** na aba *Diagnóstico & Logs* do `CosmicLauncher.exe` (que já usa o parser refinado do `SESSION DIAGNOSTIC SUMMARY`) e anexe o resumo na Issue.
3. **Hooks específicos do jogo:** adicione eventuais `REX_HOOK` em `cosmic_recomp/src/cosmic_recomp_hooks.cpp`.
4. **Pull Requests:** garanta que o workflow `.github/workflows/build.yml` passe sem erros em `windows-latest`.
