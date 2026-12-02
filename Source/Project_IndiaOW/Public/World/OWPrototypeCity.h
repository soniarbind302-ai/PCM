#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OWPrototypeCity.generated.h"

class UStaticMesh;
class UStaticMeshComponent;

/**
 * Runtime greybox city block assembled from Unreal's built-in cube mesh.
 * Replace with original licensed environment assets during M1/M3.
 */
UCLASS()
class PROJECT_INDIAOW_API AOWPrototypeCity : public AActor
{
    GENERATED_BODY()

public:
    AOWPrototypeCity();

protected:
    virtual void BeginPlay() override;

private:
    UStaticMeshComponent* AddBox(const TCHAR* Name, const FVector& Location,
        const FVector& Scale, bool bCollision);

    UPROPERTY()
    TObjectPtr<UStaticMesh> CubeMesh;
};
