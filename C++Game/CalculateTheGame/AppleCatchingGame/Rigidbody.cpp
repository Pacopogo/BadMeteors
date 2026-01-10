#include "Rigidbody.h"
#include <iostream>

void PabloPhysics::Rigidbody::UpdatePhysics()
{
	DragUpdate();
	Position += Velocity;
}

/// <summary>
/// Adds liniar force to the rigidbody/object
/// </summary>
/// <param name="force"></param>
/// <param name="dir"></param>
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

/// <summary>
/// This calculates liniar drag
/// </summary>
void PabloPhysics::Rigidbody::DragUpdate()
{
	float deltaDrag = Drag * PabloPhysics::PabloTime::DeltaRatio();
	float dragConst = 1.0 - deltaDrag / 100;

	Velocity.x *= dragConst;
	Velocity.y *= dragConst;

	std::cout << "drag const: " << deltaDrag << " "
		<< PabloPhysics::PabloTime::DetlaTime << " "
		<< PabloPhysics::PabloTime::PhysicsRate << "\n";
}
