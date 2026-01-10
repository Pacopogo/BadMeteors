#pragma once
#include <SFML/Graphics.hpp>
#include <iostream>
#include "Vector2.h"
#include "PabloTime.h"
#include "Player.h"
#include "Score.h"
#include "Rigidbody.h"

using rectangle = sf::RectangleShape;

namespace sf {
	class RenderWindow;
}

class Enemy
{
public:

	Enemy();

	void DrawEnemy(sf::RenderWindow& render);

	void StartInialize();
	void Inizialize();
	void Move();

	bool ColliderCheck(Player player);
	bool BorderCheck();

	PabloPhysics::Vector2 size;
	PabloPhysics::Rigidbody rb;

private:

	rectangle EnemyShape;

	bool xDirection;

	float horizontalSpeed;
	float fallForce;

	float xOrigin;
	float moveRange;
};

