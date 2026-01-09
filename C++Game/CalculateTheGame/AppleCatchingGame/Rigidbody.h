#pragma once

#include "Vector2.h"

namespace PabloPhysics
{
	class Rigidbody
	{
		//Transform
		Vector2 Position;
		Vector2 Size;		//Size of the colider

		//Settings
		float Mass;
		float Drag;
		float Gravity;

		//Dynamic values
		Vector2 Velocity;

		void OnCollision();

	};

}

