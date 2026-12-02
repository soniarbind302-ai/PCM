# Test matrix

## Current automated test source
`IndiaOW.Simulation.RoadGraph.Validation`: node validation, duplicate IDs, edge validation, adjacency and reset.

Run inside Unreal Editor through Session Frontend > Automation; filter by `IndiaOW.Simulation`.

## Manual M0 checks
| ID | Platform | Test | Expected |
|---|---|---|---|
| M0-01 | Windows | Open .uproject | Project loads |
| M0-02 | Windows | Compile Development Editor | Zero compile errors |
| M0-03 | Windows | PIE on a test map | Placeholder player spawns |
| M0-04 | Windows | WASD/mouse/Space | Movement/look/jump work |
| M0-05 | Windows | E facing a Blueprint interactable | Interface event dispatches |
| M0-06 | Windows | Travel to a test map | Destination map loads |
| M0-07 | Android | Package/install Development build | App installs and launches |
| M0-08 | Android | Touch controls | M1 feature; NOT IMPLEMENTED in M0 |
| M0-09 | Android | 15-minute session | No blocking crash/memory issue |

## Release test families
- Functional: player, interaction, missions, transactions, vehicles, NPCs, city travel, save/load.
- Data integrity: invalid IDs, non-finite values, negative costs, duplicate rewards, corrupt saves.
- World: streaming boundaries, unloaded regions, HLOD, map entry tags.
- Performance: CPU/GPU frame time, memory, draw calls, loading hitches and thermal soak.
- Platform: keyboard/mouse and Android touch, screen sizes and device profiles.
- Legal: every shipped asset has a verified source/license/attribution record.

## Reporting
Every test report records exact engine version, target, device/hardware, build configuration, command/action, result and log path. If no Unreal toolchain is available, report NOT RUN rather than PASS.
