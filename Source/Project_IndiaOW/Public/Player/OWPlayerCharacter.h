#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "OWPlayerCharacter.generated.h"

class UCameraComponent;
class USpringArmComponent;
class UStaticMeshComponent;
class UOWInteractionComponent;

/** Prototype third-person pawn. Replace the primitive visual with a licensed character asset in M1. */
UCLASS()
class PROJECT_INDIAOW_API AOWPlayerCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AOWPlayerCharacter();

    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    UFUNCTION(BlueprintCallable, Category = "Interaction")
    void Interact();

protected:
    void MoveForward(float Value);
    void MoveRight(float Value);

private:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
    TObjectPtr<UCameraComponent> FollowCamera;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Prototype", meta = (AllowPrivateAccess = "true"))
    TObjectPtr<UStaticMeshComponent> PrototypeVisual;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Interaction", meta = (AllowPrivateAccess = "true"))
    TObjectPtr<UOWInteractionComponent> InteractionComponent;
};
