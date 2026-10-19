#include "CompositeBehaviour.h"

void CompositeBehaviour::Add(SteeringBehaviour behaviour)
{
	behaviours.push_back(&behaviour);
}

void CompositeBehaviour::Remove(SteeringBehaviour behaviour)
{
	behaviours.remove(&behaviour);
}

Vector2 CompositeBehaviour::GetSteering(Agent* agent)
{
	Vector2 steering;
	for (SteeringBehaviour* behaviour : behaviours)
	{
		steering += behaviour->GetSteering(agent);
	}
	return steering;
}