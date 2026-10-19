#pragma once
#include "engine/Agent.hpp"
#include <list>
class SteeringBehaviour
{
	public:
		std::list<SteeringBehaviour*> behaviours;
		virtual Vector2 GetSteering(Agent* agent);
};

