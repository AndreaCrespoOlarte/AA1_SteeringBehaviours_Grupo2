#pragma once
#include "SteeringBehavior.h"

class AlignmentBehaviour : public SteeringBehavior
{
public: 
	AlignmentBehaviour(float _neighborRad = 192.0f); //Pongo uno default para no tener que ponerlo en cada constructor 
	Vector2 GetSteering(Agent* agent, const World& world) override; 

private: 
	float neighborRad; 
};