#pragma once
#include "SteeringBehaviour.h"
class SeparationBehaviour : SteeringBehaviour
{
public:
	Vector2 GetSteering(Agent* agent) override;
};

