#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "OWGameInstance.generated.h"

UCLASS()
class PROJECT_INDIAOW_API UOWGameInstance : public UGameInstance
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintPure, Category = "World|Region")
    FName GetCurrentRegionId() const { return CurrentRegionId; }

    UFUNCTION(BlueprintCallable, Category = "World|Region")
    void SetCurrentRegionId(FName NewRegionId) { CurrentRegionId = NewRegionId; }

private:
    UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Category = "World|Region", meta = (AllowPrivateAccess = "true"))
    FName CurrentRegionId = NAME_None;
};
