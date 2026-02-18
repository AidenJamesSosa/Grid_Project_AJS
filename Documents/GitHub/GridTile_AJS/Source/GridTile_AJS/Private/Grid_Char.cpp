#include "Grid_Char.h"

// Sets default values
AGrid_Char::AGrid_Char()
{
    // Enable Tick
    PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AGrid_Char::BeginPlay()
{
    Super::BeginPlay();

    SetActorLocation(FVector(
        GridX * TileSize,
        GridY * TileSize,
        GetActorLocation().Z
    ));
}

// Called every frame
void AGrid_Char::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void AGrid_Char::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);

    PlayerInputComponent->BindAction("MoveUp", IE_Pressed, this, &AGrid_Char::MoveUp);
    PlayerInputComponent->BindAction("MoveDown", IE_Pressed, this, &AGrid_Char::MoveDown);
    PlayerInputComponent->BindAction("MoveLeft", IE_Pressed, this, &AGrid_Char::MoveLeft);
    PlayerInputComponent->BindAction("MoveRight", IE_Pressed, this, &AGrid_Char::MoveRight);
}

void AGrid_Char::MoveOnGrid(int32 DeltaX, int32 DeltaY)
{
    GridX += DeltaX;
    GridY += DeltaY;

    FVector NewLocation = FVector(
        GridX * TileSize,
        GridY * TileSize,
        GetActorLocation().Z
    );

    SetActorLocation(NewLocation);
}

void AGrid_Char::MoveUp()    { MoveOnGrid(0, 1); }
void AGrid_Char::MoveDown()  { MoveOnGrid(0, -1); }
void AGrid_Char::MoveLeft()  { MoveOnGrid(1, 0); }
void AGrid_Char::MoveRight() { MoveOnGrid(-1, 0); }
