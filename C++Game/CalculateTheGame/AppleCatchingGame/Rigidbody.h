#pragma once

#include "Vector2.h"
#include "PabloTime.h"


enum Directions {
	Up,
	Down,
	Right,
	Left
};

namespace PabloPhysics
{

	class Rigidbody
	{

	public:
		//Transform
		Vector2 Position;

		//Settings
		float Mass;
		float Drag;

		bool HasGravity;
		float Gravity;

		//Dynamic values
		Vector2 Velocity;

		//Update Functions
		void UpdatePhysics();
		void DragUpdate();

		//External functions (functions to be used in diffrent classes)
		void AddForce(float force, Directions dir);
		void ResetVelocity();
	};

}

