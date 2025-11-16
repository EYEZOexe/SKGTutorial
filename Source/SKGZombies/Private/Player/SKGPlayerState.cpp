// Copyright 2024, Dakota Dawe, All rights reserved


#include "SKGZombies/Public/Player/SKGPlayerState.h"

#include "Components/InputAbilitySystemComponent.h"

ASKGPlayerState::ASKGPlayerState()
{
	AbilitySystemComponent = CreateDefaultSubobject<UInputAbilitySystemComponent>("AbilitySystemComponent");
	
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Mixed);
}

UAbilitySystemComponent* ASKGPlayerState::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}
