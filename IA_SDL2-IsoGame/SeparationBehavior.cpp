#include "SeparationBehavior.h"
#include "engine/World.hpp"

SeparationBehaviour::SeparationBehaviour(float _neighborRad) : neighborRad(_neighborRad)
{}

Vector2 SeparationBehaviour::GetSteering(Agent* agent, const World& world)
{
	Vector2 separationVector(0.0f, 0.0f);
	int neighbors = 0;

	for (const Agent& other : world.agents)
	{
		if ((&other != agent) &&
			(distance(agent->position, other.position) < neighborRad))
		{
			separationVector = separationVector + (agent->position - other.position); // vector que se aleja del vecino (Flee)
			neighbors++;
		}
	}

	if (neighbors == 0)
	{
		return Vector2(0.0f, 0.0f); //si no tiene vecinos devolvemos 0
	}

	separationVector = separationVector * (1.0f / neighbors);

	float length = distance(separationVector, Vector2(0.0f, 0.0f));
	if (length == 0.0f)
	{
		return Vector2(0.0f, 0.0f);
	}

	Vector2 separationDirection = separationVector * (1.0f / length);
	Vector2 desiredVelocity = separationDirection * agent->maxSpeed;
	return Vector2((desiredVelocity - agent->velocity).truncated(agent->maxForce));
}