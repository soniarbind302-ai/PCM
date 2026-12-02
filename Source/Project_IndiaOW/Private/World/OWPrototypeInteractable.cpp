#include "World/OWPrototypeInteractable.h"

#include "Components/StaticMeshComponent.h"
#include "Engine/Engine.h"
#include "UObject/ConstructorHelpers.h"

AOWPrototypeInteractable::AOWPrototypeInteractable()
{
    PrimaryActorTick.bCanEverTick = false;

    Visual = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Visual"));
    SetRootComponent(Visual);
    Visual->SetCollisionProfileName(TEXT("BlockAll"));

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (CubeMesh.Succeeded())
    {
        Visual->SetStaticMesh(CubeMesh.Object);
        Visual->SetRelativeScale3D(FVector(0.6f, 0.6f, 0.8f));
    }
}

void AOWPrototypeInteractable::Interact_Implementation(AActor* InteractingActor)
{
    const FString UserText = InteractingActor ? InteractingActor->GetName() : TEXT("Unknown actor");
    const FString Message = FString::Printf(TEXT("Prototype interaction received from %s"), *UserText);

    UE_LOG(LogTemp, Log, TEXT("%s"), *Message);
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.5f, FColor::Green, Message);
    }
}
