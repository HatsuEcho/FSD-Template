#include "VanityNode.h"

FVanityNode::FVanityNode() : Position(FVector2D::ZeroVector) {
    this->Reward = NULL;
    this->NodeID = 0;
    this->bIsBig = false;
    this->bIsStartingNode = false;
}

