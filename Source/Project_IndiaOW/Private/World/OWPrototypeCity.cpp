#include "World/OWPrototypeCity.h"

#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/World.h"
#include "UObject/ConstructorHelpers.h"
#include "World/OWPrototypeInteractable.h"

AOWPrototypeCity::AOWPrototypeCity()
{
    PrimaryActorTick.bCanEverTick = false;

    USceneComponent* SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(SceneRoot);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeFinder(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (CubeFinder.Succeeded())
    {
        CubeMesh = CubeFinder.Object;
    }
}

UStaticMeshComponent* AOWPrototypeCity::AddBox(
    const TCHAR* Name, const FVector& Location, const FVector& Scale, bool bCollision)
{
    if (!CubeMesh) return nullptr;

    UStaticMeshComponent* Box = NewObject<UStaticMeshComponent>(this, FName(Name));
    if (!Box) return nullptr;

    AddInstanceComponent(Box);
    Box->SetupAttachment(GetRootComponent());
    Box->SetStaticMesh(CubeMesh);
    Box->SetRelativeLocation(Location);
    Box->SetRelativeScale3D(Scale);
    Box->SetCollisionEnabled(bCollision ? ECollisionEnabled::QueryAndPhysics : ECollisionEnabled::NoCollision);
    Box->SetCollisionProfileName(bCollision ? TEXT("BlockAll") : TEXT("NoCollision"));
    Box->RegisterComponent();
    return Box;
}

void AOWPrototypeCity::BeginPlay()
{
    Super::BeginPlay();

    // A 200 m x 200 m greybox ground plane. Top surface is at world Z=0.
    AddBox(TEXT("PrototypeGround"), FVector(0.0f, 0.0f, -5.0f),
        FVector(200.0f, 200.0f, 0.1f), true);

    // Two crossing road strips and four sidewalks.
    AddBox(TEXT("RoadEastWest"), FVector(0.0f, 0.0f, 1.0f),
        FVector(200.0f, 6.0f, 0.08f), false);
    AddBox(TEXT("RoadNorthSouth"), FVector(0.0f, 0.0f, 1.2f),
        FVector(6.0f, 200.0f, 0.08f), false);
    AddBox(TEXT("SidewalkNorth"), FVector(0.0f, 8.0f, 2.0f),
        FVector(200.0f, 2.0f, 0.12f), true);
    AddBox(TEXT("SidewalkSouth"), FVector(0.0f, -8.0f, 2.0f),
        FVector(200.0f, 2.0f, 0.12f), true);
    AddBox(TEXT("SidewalkEast"), FVector(8.0f, 0.0f, 2.0f),
        FVector(2.0f, 200.0f, 0.12f), true);
    AddBox(TEXT("SidewalkWest"), FVector(-8.0f, 0.0f, 2.0f),
        FVector(2.0f, 200.0f, 0.12f), true);

    // Simple low-cost buildings around the road grid; these are greybox placeholders.
    const FVector BuildingLocations[] = {
        FVector(35, 25, 9), FVector(58, 30, 14), FVector(82, 25, 11),
        FVector(-35, 25, 12), FVector(-60, 35, 8), FVector(-85, 25, 16),
        FVector(35, -28, 13), FVector(62, -35, 9), FVector(85, -28, 15),
        FVector(-35, -30, 10), FVector(-62, -40, 17), FVector(-85, -25, 11)
    };

    for (int32 Index = 0; Index < UE_ARRAY_COUNT(BuildingLocations); ++Index)
    {
        const FVector Scale(7.0f + (Index % 3) * 1.5f, 6.0f + (Index % 2) * 2.0f,
            BuildingLocations[Index].Z / 2.0f);
        AddBox(*FString::Printf(TEXT("GreyboxBuilding_%02d"), Index + 1),
            BuildingLocations[Index], Scale, true);
    }

    // One usable interaction target in front of the default player start.
    if (UWorld* World = GetWorld())
    {
        World->SpawnActor<AOWPrototypeInteractable>(
            AOWPrototypeInteractable::StaticClass(),
            FVector(300.0f, 0.0f, 80.0f),
            FRotator::ZeroRotator);
    }
}
