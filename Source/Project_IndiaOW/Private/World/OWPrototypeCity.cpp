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
    // Locations and dimensions are in Unreal centimetres.
    const FVector BuildingLocations[] = {
        FVector(3500, 2500, 900), FVector(5800, 3000, 1400), FVector(8200, 2500, 1100),
        FVector(-3500, 2500, 1200), FVector(-6000, 3500, 800), FVector(-8500, 2500, 1600),
        FVector(3500, -2800, 1300), FVector(6200, -3500, 900), FVector(8500, -2800, 1500),
        FVector(-3500, -3000, 1000), FVector(-6200, -4000, 1700), FVector(-8500, -2500, 1100)
    };

    for (int32 Index = 0; Index < UE_ARRAY_COUNT(BuildingLocations); ++Index)
    {
        const FVector Scale(7.0f + (Index % 3) * 1.5f, 6.0f + (Index % 2) * 2.0f,
            BuildingLocations[Index].Z / 50.0f);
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
