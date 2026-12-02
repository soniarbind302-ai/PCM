#!/usr/bin/env python3
"""Lightweight repository checks; this does NOT compile Unreal C++."""
from __future__ import annotations

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ERRORS: list[str] = []


def require_file(relative: str) -> None:
    if not (ROOT / relative).is_file():
        ERRORS.append(f"Missing required file: {relative}")


def require_text(relative: str, token: str) -> None:
    path = ROOT / relative
    if not path.is_file():
        ERRORS.append(f"Cannot inspect missing file: {relative}")
        return
    if token not in path.read_text(encoding="utf-8"):
        ERRORS.append(f"{relative} is missing expected declaration: {token}")


def main() -> int:
    project_path = ROOT / "Project_IndiaOW.uproject"
    require_file("Project_IndiaOW.uproject")
    if project_path.is_file():
        try:
            project = json.loads(project_path.read_text(encoding="utf-8"))
            modules = project.get("Modules", [])
            if not any(m.get("Name") == "Project_IndiaOW" for m in modules):
                ERRORS.append("Project descriptor does not declare Project_IndiaOW module.")
            if project.get("EngineAssociation") != "5.8":
                ERRORS.append("EngineAssociation should remain pinned to 5.8 until migration is approved.")
        except (json.JSONDecodeError, OSError) as exc:
            ERRORS.append(f"Invalid project descriptor: {exc}")

    required = [
        "Source/Project_IndiaOW.Target.cs",
        "Source/Project_IndiaOWEditor.Target.cs",
        "Source/Project_IndiaOW/Project_IndiaOW.Build.cs",
        "Source/Project_IndiaOW/Private/Project_IndiaOW.cpp",
        "Source/Project_IndiaOW/Public/Core/OWGameMode.h",
        "Source/Project_IndiaOW/Private/Core/OWGameMode.cpp",
        "Source/Project_IndiaOW/Public/Player/OWPlayerCharacter.h",
        "Source/Project_IndiaOW/Private/Player/OWPlayerCharacter.cpp",
        "Source/Project_IndiaOW/Public/Interaction/OWInteractableInterface.h",
        "Source/Project_IndiaOW/Private/Interaction/OWInteractionComponent.cpp",
        "Source/Project_IndiaOW/Public/World/OWRegionDefinition.h",
        "Source/Project_IndiaOW/Private/World/OWPrototypeCity.cpp",
        "Source/Project_IndiaOW/Public/RegionTravel/OWRegionTravelSubsystem.h",
        "Source/Project_IndiaOW/Public/Save/OWSaveGame.h",
        "Source/Project_IndiaOW/Private/Simulation/OWRoadGraph.cpp",
        "Source/Project_IndiaOW/Private/Tests/OWRoadGraphTests.cpp",
        "Config/DefaultEngine.ini",
        "Config/DefaultInput.ini",
        "Docs/OPEN_SOURCE_RESEARCH.md",
        "Docs/ANDROID_COMPATIBILITY.md",
        "Docs/ASSET_REGISTER.csv",
        "AGENTS.md",
    ]
    for relative in required:
        require_file(relative)

    require_text(
        "Source/Project_IndiaOW/Private/Project_IndiaOW.cpp",
        "IMPLEMENT_PRIMARY_GAME_MODULE",
    )
    require_text(
        "Source/Project_IndiaOW/Private/Tests/OWRoadGraphTests.cpp",
        "IndiaOW.Simulation.RoadGraph.Validation",
    )
    require_text("Config/DefaultInput.ini", 'AxisName="MoveForward"')
    require_text("Config/DefaultInput.ini", 'ActionName="Interact"')
    require_text("Config/DefaultEngine.ini", "OWGameMode")

    if ERRORS:
        print("Source structure checks FAILED:")
        for error in ERRORS:
            print(f"- {error}")
        return 1

    print("Source structure checks PASSED.")
    print("Note: UnrealBuildTool compilation and Unreal Automation Tests were not run by this script.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
