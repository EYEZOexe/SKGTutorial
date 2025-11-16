// Copyright 2024, Dakota Dawe, All rights reserved

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystemInterface.h"
#include "GameFramework/PlayerState.h"
#include "SKGPlayerState.generated.h"

class UInputAbilitySystemComponent;
/**
 * 
 */
UCLASS()
class SKGZOMBIES_API ASKGPlayerState : public APlayerState, public IAbilitySystemInterface
{
	GENERATED_BODY()
	
public:
	ASKGPlayerState();
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
	
protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UInputAbilitySystemComponent> AbilitySystemComponent;
};
