#include "Core/OWGameMode.h"

#include "Engine/World.h"
#include "EngineUtils.h"
#include "GameFramework/PlayerStart.h"
#include "Player/OWPlayerCharacter.h"
#include "World/OWPrototypeCity.h"

AOWGameMode::AOWGameMode()
{
    DefaultPawnClass = AOWPlayerCharacter::StaticClass();
}

void AOWGameMode::BeginPlay()
{
    Super::BeginPlay();

#if !UE_BUILD_SHIPPING
    // Create a small runtime greybox when opening the starter project.
    // Replace this with authored region maps in later milestones.
    UWorld* World = GetWorld();
    if (World)
    {
        bool bHasPrototypeCity = false;
        for (TActorIterator<AOWPrototypeCity> It(World); It; ++It)
        {
            bHasPrototypeCity = true;
            break;
        }

        if (!bHasPrototypeCity)
        {
            World->SpawnActor<AOWPrototypeCity>(
                AOWPrototypeCity::StaticClass(),
                FVector::ZeroVector,
                FRotator::ZeroRotator);
        }
    }
#endif
}

AActor* AOWGameMode::ChoosePlayerStart_Implementation(AController* Player)
{
    UWorld* World = GetWorld();
    if (!World)
    {
        return nullptr;
    }

    for (TActorIterator<APlayerStart> It(World); It; ++It)
    {
        if (IsValid(*It))
        {
            return *It;
        }
    }

    FActorSpawnParameters SpawnParams;
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
    return World->SpawnActor<APlayerStart>(
        APlayerStart::StaticClass(),
        FVector(0.0f, 0.0f, 98.0f),
        FRotator::ZeroRotator,
        SpawnParams);
}
