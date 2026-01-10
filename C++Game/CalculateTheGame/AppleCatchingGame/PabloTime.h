#pragma once
namespace PabloPhysics
{

	class PabloTime
	{
	public:
		static float DeltaTime;
		static float PhysicsRate;

		static float DeltaRatio();
	};

}