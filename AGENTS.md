# AI coding-agent rules

## Product
Project IndiaOW is an original realistic Indian open-world game for Windows PC and Android. It starts as a single-player project. Do not add multiplayer or violent weapon systems to the initial game scope.

## Required workflow
1. Read this file, README.md and relevant Docs before editing.
2. Inspect current files and Git diff before making changes.
3. Work only on a feature branch. Preserve existing files and history.
4. Make small, focused changes; avoid unrelated rewrites.
5. Add/update automated tests for new gameplay rules.
6. Run Unreal build/tests when the full engine toolchain is available.
7. Report exact commands, exit codes, and tests not run. Never claim a build passed if it was not run.

## Engineering rules
- C++ owns authoritative reusable game rules; Blueprints configure content, animation and UI.
- Do not create fake buttons, mock progress or fake success messages.
- Validate external numeric values and reject NaN/infinity/out-of-range data.
- Keep simulation truth independent of rendering, camera visibility and loaded levels.
- Use deterministic seeds for reproducible simulation tests.
- Store simulation distance in metres; convert to Unreal centimetres at the presentation boundary.
- Use soft references for maps and large assets.
- Avoid per-frame work when scheduled/event-driven work is more appropriate.
- Avoid cyclic dependencies and unnecessary plugins.

## Platform rules
- Document PC and Android input for each player-facing feature.
- Use separate device scalability profiles; profile physical Android devices.
- Do not assume a standard Codespace contains Unreal Editor or the licensed engine installation.
- Do not commit generated folders: Binaries, Intermediate, Saved or DerivedDataCache.

## Legal and security rules
- Never copy third-party repositories wholesale.
- Before importing code/assets, record source URL, exact commit/version, creator, license, attribution and redistribution restrictions in Docs/ASSET_REGISTER.csv.
- Retain upstream LICENSE/NOTICE files when importing licensed source.
- Epic sample assets, Fab assets, Houdini/SideFX dependencies, plugins, map tiles and downloaded map data have separate terms unless proven otherwise.
- Never commit API keys, credentials, personal tokens or account data.

## Definition of done
- The exact pinned Unreal version compiles, or the build is explicitly marked NOT RUN.
- New simulation tests pass in Unreal Automation.
- PC and Android interaction paths are tested where hardware/toolchains exist.
- No critical compile/runtime issue is hidden in the report.
