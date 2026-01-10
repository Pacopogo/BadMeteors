#include "Rigidbody.h"

void PabloPhysics::Rigidbody::UpdatePhysics()
{
	Position += Velocity;
}

void PabloPhysics::Rigidbody::AddForce(float force, Directions dir)
{
	switch (dir)
	{
	case Up:
		Velocity.y -= force / Mass;

		break;
	case Down:
		Velocity.y += force / Mass;

		break;
	case Right:
		Velocity.x += force / Mass;

		break;
	case Left:
		Velocity.x -= force / Mass;

		break;
	default:
		break;
	}
}

void PabloPhysics::Rigidbody::ResetVelocity()
{
	Velocity.y = 0;
	Velocity.x = 0;
}
