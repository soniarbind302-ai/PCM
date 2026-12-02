# Android compatibility gate — reviewed 2026-12-02

## Current baseline
The project currently pins Unreal Engine 5.8. Epic's UE 5.8 Android requirements page lists:
- Android Studio Koala 2024.1.2 Patch 1
- Recommended SDK 35; minimum SDK 34
- NDK r27c
- Build tools 35.0.1
- OpenJDK 21.0.3

Official UE 5.8 documentation: https://dev.epicgames.com/documentation/unreal-engine/android-development-requirements-for-unreal-engine

## Google Play submission requirement
Google Play's policy states that starting 31 August 2026, new apps and app updates must target Android 16 / API level 36 or higher.

Official policy: https://support.google.com/googleplay/android-developer/answer/11926878

## Release blocker / engineering decision
UE 5.8's published Android toolchain table documents SDK 35 as recommended and does not document API 36 in that table. Do not assume that changing a Gradle value or manifest alone makes a UE 5.8 package compliant or supported.

Before Android release:
1. Build a minimal UE 5.8 Android sample using Turnkey's verified toolchain.
2. Test whether a compatible API 36 target toolchain can be used without patching engine internals.
3. Validate packaging, install, launch, permissions, billing/ads only if later approved, and Play Console pre-launch checks.
4. If UE 5.8 cannot produce a compliant API 36 package, evaluate a newer stable engine/toolchain once officially released and tested. As of this review, UE 5.9 is Preview, not the production baseline.
5. Record the chosen engine/toolchain compatibility matrix and test evidence before enabling release packaging.

Do not set Android target API 36 as a production setting in the project until this compatibility spike passes. Android touch controls and physical-device performance tests remain M1/M6 work.
