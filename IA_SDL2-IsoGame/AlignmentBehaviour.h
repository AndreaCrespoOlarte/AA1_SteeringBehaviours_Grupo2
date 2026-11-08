#pragma once
#include "SteeringBehaviour.h"

class AlignmentBehaviour : SteeringBehaviour
{
public: 
	AlignmentBehaviour(float neighborRad = 192.0f); //Pongo uno default para no tener que ponerlo en cada constructor 
	Vector2 GetSteering(Agent* agent, const World& world) override; 

private: 
	float neighborRad; 
};