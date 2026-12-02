#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "OWSaveGame.generated.h"

/** Versioned local save container. Serialization and migration are an M1 task. */
UCLASS()
class PROJECT_INDIAOW_API UOWSaveGame : public USaveGame
{
    GENERATED_BODY()

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Save")
    int32 SaveSchemaVersion = 1;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Save")
    FName CurrentRegionId = NAME_None;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Save")
    FTransform PlayerTransform = FTransform::Identity;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Save")
    int64 Credits = 0;
};
