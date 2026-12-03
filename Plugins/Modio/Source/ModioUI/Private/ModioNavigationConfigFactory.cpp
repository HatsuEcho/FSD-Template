#include "ModioNavigationConfigFactory.h"

UModioNavigationConfigFactory::UModioNavigationConfigFactory() {
    this->bTabNavigation = false;
    this->bKeyNavigation = false;
    this->bAnalogNavigation = false;
    this->AnalogNavigationHorizontalThreshold = 0.00f;
    this->AnalogNavigationVerticalThreshold = 0.00f;
}


