// Copyright 2024, Dakota Dawe, All rights reserved


#include "SKGZombies/Public/Pawns/SKGPawn.h"
#include "Components/InputAbilitySystemComponent.h"
#include "Components/SKGShooterPawnComponent.h"

#include "Camera/CameraComponent.h"
#include "AbilitySystemComponent.h"
#include "GameFramework/PlayerState.h"
#include "InputActionValue.h"

ASKGPawn::ASKGPawn()
{
	PrimaryActorTick.bCanEverTick = false;
	
	CameraComponent = CreateDefaultSubobject<UCameraComponent>("CameraComponent");
	CameraComponent->SetupAttachment(GetMesh(), FName("S_Camera"));
	
	ShooterPawnComponent = CreateDefaultSubobject<USKGShooterPawnComponent>("ShooterPawnComponent");
}

void ASKGPawn::BeginPlay()
{
	Super::BeginPlay();
	
}

void ASKGPawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);
	InitializeAbilitySystem();
	
	UInputAbilitySystemComponent* AbilitySystemComponent = Cast<UInputAbilitySystemComponent>(GetAbilitySystemComponent());
	AbilitySystemComponent->GiveStartingAttributes();
	AbilitySystemComponent->GiveStartingAbilities();
	AbilitySystemComponent->GiveStartingEffects();
}

void ASKGPawn::OnRep_PlayerState()
{
	Super::OnRep_PlayerState();
	InitializeAbilitySystem();
}

UAbilitySystemComponent* ASKGPawn::GetAbilitySystemComponent() const
{
	if (IAbilitySystemInterface* AbilitySystemInterface = GetPlayerState<IAbilitySystemInterface>())
	{
		return AbilitySystemInterface->GetAbilitySystemComponent();
	}
	return nullptr;
}

void ASKGPawn::InitializeAbilitySystem()
{
	UAbilitySystemComponent* AbilitySystemComponent = GetAbilitySystemComponent();
	AbilitySystemComponent->InitAbilityActorInfo(GetPlayerState(), this);
}

void ASKGPawn::Look(const FInputActionValue& InputActionValue)
{
	const FVector2D Input = InputActionValue.Get<FVector2D>();
	
	if (Input.X != 0.0f)
	{
		AddControllerYawInput(Input.X);
	}
	
	if (Input.Y != 0.0f)
	{
		AddControllerPitchInput(Input.Y);
	}
}

void ASKGPawn::Move(const FInputActionValue& InputActionValue)
{
	const FVector2D Input = InputActionValue.Get<FVector2D>();
	const FRotator Direction(0.0f, GetControlRotation().Yaw, 0.0f);
	
	if (Input.X != 0.0f)
	{
		AddMovementInput(UKismetMathLibrary::GetRightVector(Direction), Input.X);
	}
	
	if (Input.Y != 0.0f)
	{
		AddMovementInput(Direction.Vector(), Input.Y);
	}
}

