// Copyright Epic Games, Inc. All Rights Reserved.

#include "PTExampleProjectGameMode.h"
#include "PTExampleProjectCharacter.h"
#include "UObject/ConstructorHelpers.h"

APTExampleProjectGameMode::APTExampleProjectGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
