#include "PabloTime.h"

float PabloPhysics::PabloTime::DeltaTime;
float PabloPhysics::PabloTime::PhysicsRate;

/// <summary>
/// Ratio is factor based on the real framerate compared to the set framerate of the program
/// (use case: this ratio is used to adjust the physical drag to the actual framerate)
/// </summary>
/// <returns></returns>
float PabloPhysics::PabloTime::DeltaRatio()
{
	float delta = PabloPhysics::PabloTime::DeltaTime;
	float framerate = PabloPhysics::PabloTime::PhysicsRate;

	float ratio = delta * framerate;

	return ratio;
}
