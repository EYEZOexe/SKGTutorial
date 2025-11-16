// Copyright 2024, Dakota Dawe, All rights reserved

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "InputDelegatorInterface.generated.h"

struct FInputActionValue;
// This class does not need to be modified.
UINTERFACE()
class COREMODULE_API UInputDelegatorInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class COREMODULE_API IInputDelegatorInterface
{
	GENERATED_BODY()

public:
	virtual void Look(const FInputActionValue& InputActionValue) {}
	virtual void Move(const FInputActionValue& InputActionValue) {}
};
