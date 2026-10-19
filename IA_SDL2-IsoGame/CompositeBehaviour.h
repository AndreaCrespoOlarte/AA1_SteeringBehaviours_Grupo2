#pragma once
#include "SteeringBehaviour.h"
class CompositeBehaviour : SteeringBehaviour
{
public:
	void Add(SteeringBehaviour behaviour);
	void Remove(SteeringBehaviour behaviour);
	Vector2 GetSteering(Agent* agent) override;
};

