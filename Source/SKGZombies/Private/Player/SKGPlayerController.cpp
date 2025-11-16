// Copyright 2024, Dakota Dawe, All rights reserved


#include "SKGZombies/Public/Player/SKGPlayerController.h"
#include "Components/InputAbilitySystemComponent.h"
#include "Components/AbilitySystemEnhancedInputComponent.h"
#include "Interfaces/InputDelegatorInterface.h"

#include "AbilitySystemInterface.h"

#include "EnhancedInputSubsystems.h"

void ASKGPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	
	UEnhancedInputLocalPlayerSubsystem* EnhancedInputSubsystem = GetLocalPlayer()->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>();
	EnhancedInputSubsystem->AddMappingContext(MovementMappingContext, 1);
	
	UAbilitySystemEnhancedInputComponent* EnhancedInputComponent = Cast<UAbilitySystemEnhancedInputComponent>(InputComponent);
	EnhancedInputComponent->BindAbilityInputs(AbilityInputs, this, &ASKGPlayerController::AbilityInputPressed, &ASKGPlayerController::AbilityInputReleased);
	
	EnhancedInputComponent->BindAction(LookAction, ETriggerEvent::Triggered, this, &ASKGPlayerController::Look);
	EnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ASKGPlayerController::Move);
}

void ASKGPlayerController::AbilityInputPressed(FGameplayTag Tag) 
{
	if (IAbilitySystemInterface* AbilitySystemInterface = GetPawn<IAbilitySystemInterface>())
	{
		if (UInputAbilitySystemComponent* AbilitySystemComponent = Cast<UInputAbilitySystemComponent>(AbilitySystemInterface->GetAbilitySystemComponent()))
		{
			AbilitySystemComponent->AbilityInputPressed(Tag);
		}
	}
}

void ASKGPlayerController::AbilityInputReleased(FGameplayTag Tag) 
{
	if (IAbilitySystemInterface* AbilitySystemInterface = GetPawn<IAbilitySystemInterface>())
	{
		if (UInputAbilitySystemComponent* AbilitySystemComponent = Cast<UInputAbilitySystemComponent>(AbilitySystemInterface->GetAbilitySystemComponent()))
		{
			AbilitySystemComponent->AbilityInputReleased(Tag);
		}
	}
}

void ASKGPlayerController::Look(const FInputActionValue& InputActionValue)
{
	if (IInputDelegatorInterface* InputDelegator = GetPawn<IInputDelegatorInterface>())
	{
		InputDelegator->Look(InputActionValue);
	}
}

void ASKGPlayerController::Move(const FInputActionValue& InputActionValue)
{
	if (IInputDelegatorInterface* InputDelegator = GetPawn<IInputDelegatorInterface>())
	{
		InputDelegator->Move(InputActionValue);
	}
}
