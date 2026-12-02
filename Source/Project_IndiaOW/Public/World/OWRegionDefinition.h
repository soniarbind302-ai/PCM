#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "OWRegionDefinition.generated.h"

UCLASS(BlueprintType)
class PROJECT_INDIAOW_API UOWRegionDefinition : public UPrimaryDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Region", meta = (AssetRegistrySearchable))
    FName RegionId = NAME_None;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Region")
    FText DisplayName;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Region")
    TSoftObjectPtr<UWorld> World;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Region")
    FName EntryPlayerStartTag = NAME_None;

    UFUNCTION(BlueprintPure, Category = "Region")
    bool IsValidDefinition() const;
};
