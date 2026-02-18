#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/InstancedStaticMeshComponent.h"
#include "Grid_Actor.generated.h"


USTRUCT(BlueprintType)
struct FGridTile
{
    GENERATED_BODY()

    UPROPERTY()
    int32 X;

    UPROPERTY()
    int32 Y;

    UPROPERTY()
    bool bIsWalkable;
};

UCLASS()
class GRIDTILE_AJS_API AGrid_Actor : public AActor
{
    GENERATED_BODY()

public:
    AGrid_Actor();

protected:
    virtual void BeginPlay() override;

public:

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
    int32 GridWidth = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
    int32 GridHeight = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Grid")
    float TileSize = 100.f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Grid")
    TArray<FGridTile> GridTiles;

    FVector GetWorldPosition(int32 X, int32 Y);
    
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Grid")
    UInstancedStaticMeshComponent* TileMesh;

private:
    void GenerateGrid();
};
