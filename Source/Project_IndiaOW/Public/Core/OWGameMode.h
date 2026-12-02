#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "OWGameMode.generated.h"

UCLASS()
class PROJECT_INDIAOW_API AOWGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    AOWGameMode();

    virtual void BeginPlay() override;
    virtual AActor* ChoosePlayerStart_Implementation(AController* Player) override;
};
