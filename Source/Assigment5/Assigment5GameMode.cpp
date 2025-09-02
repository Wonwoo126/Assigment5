// Copyright Epic Games, Inc. All Rights Reserved.

#include "Assigment5GameMode.h"
#include "Assigment5Character.h"
#include "UObject/ConstructorHelpers.h"

AAssigment5GameMode::AAssigment5GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
