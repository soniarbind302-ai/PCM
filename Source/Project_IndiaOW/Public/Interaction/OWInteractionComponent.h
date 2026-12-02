#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "OWInteractionComponent.generated.h"

UCLASS(ClassGroup = (Gameplay), meta = (BlueprintSpawnableComponent))
class PROJECT_INDIAOW_API UOWInteractionComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    UOWInteractionComponent();

    UFUNCTION(BlueprintCallable, Category = "Interaction")
    bool TryInteract(float TraceDistance = 350.0f) const;
};
