#include "DailyDealSetup.h"

FDailyDealSetup::FDailyDealSetup() : UnitsRange(0, 0), DiscountRangePercent(FVector2D::ZeroVector), ExtraValueRangePercent(FVector2D::ZeroVector) {
    this->Resource = NULL;
    this->DealType = EDealType::Buy;
}

