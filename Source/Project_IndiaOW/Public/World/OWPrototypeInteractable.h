#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Interaction/OWInteractableInterface.h"
#include "OWPrototypeInteractable.generated.h"

class UStaticMeshComponent;

/** Small functional interaction target used only by the M0 greybox district. */
UCLASS()
class PROJECT_INDIAOW_API AOWPrototypeInteractable : public AActor, public IOWInteractableInterface
{
    GENERATED_BODY()

public:
    AOWPrototypeInteractable();

    virtual void Interact_Implementation(AActor* InteractingActor) override;

private:
    UPROPERTY(VisibleAnywhere, Category = "Prototype")
    TObjectPtr<UStaticMeshComponent> Visual;
};
