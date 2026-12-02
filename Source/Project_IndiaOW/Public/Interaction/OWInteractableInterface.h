#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "OWInteractableInterface.generated.h"

UINTERFACE(BlueprintType)
class UOWInteractableInterface : public UInterface
{
    GENERATED_BODY()
};

class PROJECT_INDIAOW_API IOWInteractableInterface
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
    void Interact(AActor* InteractingActor);
};
