#include "TerrainPlacementBox.h"

FTerrainPlacementBox::FTerrainPlacementBox() : Min(FVector::ZeroVector), Max(FVector::ZeroVector) {
    this->PlacementType = ETerrainPlacementBoxType::NoTerrain;
    this->bHighResCheck = false;
}

