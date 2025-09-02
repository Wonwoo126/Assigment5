// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();

	move();
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

float AMyActor::distance(FVector2D first, FVector2D second)
{
	return FVector2D::Distance(first, second);
}

void AMyActor::move()
{
	UE_LOG(LogTemp, Warning, TEXT("Start Point X : %0.1f Y : %0.1f"), start.X, start.Y);

	FVector2D run = start;

	for (int i = 0; i < 10; i++)
	{
		run += FVector2D(step(),step());
		UE_LOG(LogTemp, Warning, TEXT("Step %d"), i + 1);
		UE_LOG(LogTemp, Warning, TEXT("X : %0.1f Y : %0.1f"), run.X, run.Y);
	}
	totDist = distance(start, run);

	UE_LOG(LogTemp, Warning, TEXT(" Distance : %d"), totDist);
	UE_LOG(LogTemp, Warning, TEXT("Event time: %d"), evCnt);

	start = run;

	if (createEvent()) {
		evCnt++;
		move();
	}
	
}

int AMyActor::step()
{
	return FMath::RandRange(-1,1);
}

int AMyActor::createEvent()
{
	if (FMath::RandRange(0, 1)) {
		UE_LOG(LogTemp, Warning, TEXT("Event has begin!"));
		return 1;
	}
	else return 0;
}