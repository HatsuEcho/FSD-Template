#include "ModioModBrowserParams.h"
#include "ModioFeaturedCategoryParams.h"

UModioModBrowserParams::UModioModBrowserParams() {
    this->PrimaryCategoryParams = CreateDefaultSubobject<UModioFeaturedCategoryParams>(TEXT("PrimaryCategoryParams"));
}


