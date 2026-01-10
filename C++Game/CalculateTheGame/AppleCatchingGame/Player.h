#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include "Vector2.h"
#include "Rigidbody.h"

using rectangle = sf::RectangleShape;

namespace sf {
	class RenderWindow;
}

class Player
{
public:

	Player();

	void DrawPlayer(sf::RenderWindow& render);
	
	void CheckPlayerInput();

	void PlayerUpdate();

	void BorderCheck();

	void TakeDamage();

	int GetHealth();
	
	PabloPhysics::Vector2 playerSize;
	PabloPhysics::Rigidbody rb;

private:

	rectangle playerShape;
	
	int health;

	float speed;
	int direction;

};

