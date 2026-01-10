#include "Player.h"
#include "Vector2.h"

#include <SFML/Window.hpp>

//Control player with arrow keys.
//Move with forces and frictions
//add collision check

using namespace PabloPhysics;

#define A_BUTTON sf::Keyboard::Key::Left
#define D_BUTTON sf::Keyboard::Key::Right

#define PLAYER_COLOR sf::Color{ 100,190,100}

Player::Player() :
	rb{ },
	playerPosition{ 300,500 },
	playerSize{ 50,50 },
	playerShape{ V_Convert(playerSize) },
	speed{ 2 },
	isMoving{ false },
	drag{ 0.2 },
	acceliration{ 0.4 },
	velocity{ 0 },
	direction{ 0 },
	health{ 15 }
{
	playerShape.setPosition(V_Convert(playerPosition));
	playerShape.setFillColor(PLAYER_COLOR);

	rb.Position = Vector2{ 300, 500 };
	rb.Mass = 0.3;
	rb.Drag = 8.0; //In %
}

void Player::DrawPlayer(sf::RenderWindow& render)
{
	render.draw(playerShape);
}


void Player::PlayerUpdate()
{
	playerPosition.x += direction * velocity;
	playerShape.setPosition(V_Convert(rb.Position));

	rb.UpdatePhysics();
	BorderCheck();

	PhysicsUpdate();
}

void Player::PhysicsUpdate()
{

	if (isMoving == false && velocity > 0)
	{
		velocity -= drag;

		if (velocity <= 0)
			velocity = 0;
	}

}

void Player::BorderCheck()
{
	if (rb.Position.x > 600 + (playerSize.x / 2))
		rb.Position.x = 0 - (playerSize.x / 2);

	if (rb.Position.x < 0 - (playerSize.x / 2))
		rb.Position.x = 600 + (playerSize.x / 2);
}

void Player::TakeDamage()
{
	health -= 1;
}

int Player::GetHealth()
{
	return health;
}

void Player::CheckPlayerInput()
{


	if (sf::Keyboard::isKeyPressed(A_BUTTON)) {
		rb.AddForce(20, Left);
	}
	else if (sf::Keyboard::isKeyPressed(D_BUTTON)) {
		rb.AddForce(20, Right);
	}
	else
	{
		isMoving = false;
		return;
	}


	isMoving = true;
}

void Player::ReleasePlayerInput()
{
	isMoving = false;
}

