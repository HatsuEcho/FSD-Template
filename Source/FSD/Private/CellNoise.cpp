#include "CellNoise.h"

FCellNoise::FCellNoise() : CellSize(FVector::ZeroVector) {
    this->Seed = 0;
    this->NumValues = 0;
    this->MinCellValue = 0;
    this->MaxCellValue = 0;
}

