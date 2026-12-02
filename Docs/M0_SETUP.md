# M0 setup instructions

## Software
- Unreal Engine 5.8 installed using the Epic Games Launcher.
- Visual Studio 2022 with the C++ desktop workload and components listed by Epic for UE 5.8.
- Git for Windows and Git LFS.
- Android Studio/SDK/NDK/JDK only when starting Android packaging. Use Turnkey to install the toolchain verified for the installed Unreal version.

## Open and compile
1. Clone this repository and check out `dev/m0-foundation`.
2. Run `git lfs install`.
3. Open `Project_IndiaOW.uproject` using the UE 5.8 installation.
4. Generate project files if prompted.
5. Compile `Project_IndiaOWEditor` in Development Editor configuration.
6. Create a temporary test map and save it under `Content/_Project/Maps`.
7. Place a PlayerStart and set the project GameMode for the map.
8. Press Play and verify camera, keyboard movement and jump.
9. Create a Blueprint actor implementing OWInteractableInterface. Verify E dispatches Interact.

## Android validation
- Run Turnkey from Unreal's Platforms > SDK Management workflow.
- Follow the separate `ANDROID_COMPATIBILITY.md` note before choosing target API.
- Create a Development package for physical-device testing before planning an AAB release.
- Touch controls are M1; do not mark Android gameplay complete until those controls exist and are tested.

## Known limitation
A standard GitHub Codespace is for source editing and lightweight automation; it is not assumed to contain Unreal Editor, an Epic engine installation, Windows packaging tools or a physical Android device. Run authoritative Unreal builds on a machine with the necessary engine and target toolchains.
