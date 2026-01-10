#include "Rigidbody.h"

void PabloPhysics::Rigidbody::UpdatePhysics()
{
	Position += Velocity;

}

void PabloPhysics::Rigidbody::AddForce(float force, Directions dir)
{
	float delta = PabloPhysics::PabloTime::DetlaTime;
	switch (dir)
	{
	case Up:
		Velocity.y -= force / Mass * delta;

		break;
	case Down:
		Velocity.y += force / Mass * delta;

		break;
	case Right:
		Velocity.x += force / Mass * delta;

		break;
	case Left:
		Velocity.x -= force / Mass * delta;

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
