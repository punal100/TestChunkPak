// Copyright Epic Games, Inc. All Rights Reserved.

#include "TestChunkPakGameMode.h"
#include "TestChunkPakCharacter.h"
#include "UObject/ConstructorHelpers.h"

ATestChunkPakGameMode::ATestChunkPakGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
