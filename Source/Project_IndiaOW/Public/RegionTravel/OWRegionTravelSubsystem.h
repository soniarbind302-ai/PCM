#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "OWRegionTravelSubsystem.generated.h"

class UOWRegionDefinition;

UCLASS()
class PROJECT_INDIAOW_API UOWRegionTravelSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    /** Performs a validated map transition. The destination must reference a cooked map. */
    UFUNCTION(BlueprintCallable, Category = "World|Travel")
    bool TravelToRegion(const UOWRegionDefinition* Destination, FText& OutError);
};
