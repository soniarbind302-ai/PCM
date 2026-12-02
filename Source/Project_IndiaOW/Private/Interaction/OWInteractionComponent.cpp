#include "Interaction/OWInteractionComponent.h"

#include "Engine/World.h"
#include "GameFramework/Actor.h"
#include "Interaction/OWInteractableInterface.h"

UOWInteractionComponent::UOWInteractionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool UOWInteractionComponent::TryInteract(float TraceDistance) const
{
    AActor* Owner = GetOwner();
    UWorld* World = GetWorld();
    if (!Owner || !World || !FMath::IsFinite(TraceDistance) || TraceDistance <= 0.0f)
        return false;

    FVector EyeLocation;
    FRotator EyeRotation;
    Owner->GetActorEyesViewPoint(EyeLocation, EyeRotation);

    const FVector End = EyeLocation + EyeRotation.Vector() * TraceDistance;
    FCollisionQueryParams Params(SCENE_QUERY_STAT(OWInteraction), true, Owner);
    FHitResult Hit;

    if (!World->LineTraceSingleByChannel(Hit, EyeLocation, End, ECC_Visibility, Params))
        return false;

    AActor* Target = Hit.GetActor();
    if (!IsValid(Target) || !Target->GetClass()->ImplementsInterface(UOWInteractableInterface::StaticClass()))
        return false;

    IOWInteractableInterface::Execute_Interact(Target, Owner);
    return true;
}
