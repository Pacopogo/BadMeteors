#include "Player.h"
#include "Vector2.h"

#include <SFML/Window.hpp>

//Control player with arrow keys.
//Move with forces and frictions

using namespace PabloPhysics;

#define A_BUTTON sf::Keyboard::Key::Left
#define D_BUTTON sf::Keyboard::Key::Right

#define PLAYER_COLOR sf::Color{ 100,190,100}

Player::Player() :
	rb{ },
	playerSize{ 50,50 },
	playerShape{ V_Convert(playerSize) },
	speed{ 50 },
	direction{ 0 },
	health{ 15 }
{
	rb.Position = Vector2{ 300, 500 };
	rb.Mass = 0.3;
	rb.Drag = 6.0;

	playerShape.setPosition(V_Convert(rb.Position));
	playerShape.setFillColor(PLAYER_COLOR);

}

void Player::DrawPlayer(sf::RenderWindow& render)
{
	render.draw(playerShape);
}

void Player::PlayerUpdate()
{
	playerShape.setPosition(V_Convert(rb.Position));

	rb.UpdatePhysics();
	BorderCheck();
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
		rb.AddForce(speed, Left);
	}
	else if (sf::Keyboard::isKeyPressed(D_BUTTON)) {
		rb.AddForce(speed, Right);
	}

}

