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
		Vector2 Size;		//Size of the colider

		//Settings
		float Mass;
		float Drag;

		bool HasGravity;
		float Gravity;

		//Dynamic values
		Vector2 Velocity;


		void UpdatePhysics();

		void AddForce(float force, Directions dir);
		void ResetVelocity();
		void DragUpdate();
	};

}

