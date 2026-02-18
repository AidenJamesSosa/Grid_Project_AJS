#include "Grid_Actor.h"
#include "DrawDebugHelpers.h"

AGrid_Actor::AGrid_Actor()
{
    PrimaryActorTick.bCanEverTick = false;
    
    TileMesh = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("TileMesh"));
        RootComponent = TileMesh;
}

void AGrid_Actor::BeginPlay()
{
    Super::BeginPlay();
    GenerateGrid();

    for (int32 X = 0; X < GridWidth; X++)
    {
        for (int32 Y = 0; Y < GridHeight; Y++)
        {
            FVector Location = GetWorldPosition(X, Y);

            DrawDebugBox(
                GetWorld(),
                Location,
                FVector(TileSize * 0.5f, TileSize * 0.5f, 10.0f),
                FColor::Green,
                true,
                -1.f,
                0,
                2.f
            );
            TileMesh->AddInstance(FTransform(GetWorldPosition(X, Y)));
        }
    }
}

void AGrid_Actor::GenerateGrid()
{
    GridTiles.Empty();

    for (int32 X = 0; X < GridWidth; X++)
    {
        for (int32 Y = 0; Y < GridHeight; Y++)
        {
            FGridTile Tile;
            Tile.X = X;
            Tile.Y = Y;
            Tile.bIsWalkable = true;

            GridTiles.Add(Tile);
        }
    }
}

FVector AGrid_Actor::GetWorldPosition(int32 X, int32 Y)
{
    FVector GridOrigin = GetActorLocation();

    return GridOrigin + FVector(X * TileSize + TileSize * 0.5f,
                                    Y * TileSize + TileSize * 0.5f,
                                    0.f);
}
