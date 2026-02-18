// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Grid_Char.generated.h"

UCLASS()
class GRIDTILE_AJS_API AGrid_Char : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AGrid_Char();
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
        int32 GridX = 0;

        UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
        int32 GridY = 0;

        UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
        float TileSize = 100.f;

        void MoveOnGrid(int32 DeltaX, int32 DeltaY);
    
        void MoveUp();
        void MoveDown();
        void MoveLeft();
        void MoveRight();


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
