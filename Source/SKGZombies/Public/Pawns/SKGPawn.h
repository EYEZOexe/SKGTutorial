// Copyright 2024, Dakota Dawe, All rights reserved

#pragma once

#include "CoreMinimal.h"
#include "Interfaces/InputDelegatorInterface.h"
#include "AbilitySystemInterface.h"
#include "GameFramework/Character.h"
#include "SKGPawn.generated.h"

class UCameraComponent;
class USKGShooterPawnComponent;

UCLASS()
class SKGZOMBIES_API ASKGPawn : public ACharacter, public IAbilitySystemInterface, public IInputDelegatorInterface
{
	GENERATED_BODY()

public:
	ASKGPawn();
	virtual void BeginPlay() override;
	virtual void PossessedBy(AController* NewController) override;
	virtual void OnRep_PlayerState() override;
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UCameraComponent> CameraComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USKGShooterPawnComponent> ShooterPawnComponent;
	
	void InitializeAbilitySystem();
	
	virtual void Look(const FInputActionValue& InputActionValue) override;
	virtual void Move(const FInputActionValue& InputActionValue) override;
};
