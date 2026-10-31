#pragma once
#include "engine/Agent.hpp"

//La hacemos abstracta pura por que es una interfaz
class SteeringBehavior
{
	public:
		virtual ~SteeringBehavior() = default;
		virtual Vector2 GetSteering(Agent* agent, const World& world) = 0; //Pasamos world para el flocking
};

