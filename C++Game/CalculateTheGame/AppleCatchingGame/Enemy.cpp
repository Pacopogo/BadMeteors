#include "Enemy.h"
#include "Vector2.h"

//enemy that moves side to side
//spawns at top (maybe use an enemy spawner for that
//Move with forces and frictions

//Reset the velocity only when they hit the player

#define ENEMY_COLOR sf::Color{ 190,100,100}

#define ENEMY_Y_TOP player.rb.Position.y - (player.playerSize.y * 0.75)
#define ENEMY_Y_BOTTOM player.rb.Position.y + (player.playerSize.y * 0.75)

Enemy::Enemy() :
	rb{},
	size{ 50,50 },
	EnemyShape{ V_Convert(size) },

	xOrigin{ 0 },
	xDirection{ false },

	horizontalSpeed{ 2 },
	fallForce{ 1 },

	moveRange{ 50 }
{
	EnemyShape.setPosition(V_Convert(rb.Position));
	EnemyShape.setFillColor(ENEMY_COLOR);
}

void Enemy::DrawEnemy(sf::RenderWindow& render)
{
	render.draw(EnemyShape);
}

void Enemy::StartInialize()
{
	rb.Mass = 1;
	rb.Drag = 0;

	Inizialize();
}

void Enemy::Inizialize()
{
	rb.Mass = 1;

	rb.Position.x = rand();

	if (rb.Position.x < 50 || rb.Position.x > 550)
	{
		Inizialize();
		return;
	}

	xOrigin = rb.Position.x;
	rb.Position.y = 0 - size.y;

}

void Enemy::Move()
{
	rb.AddForce(fallForce, Down);

	if (rb.Position.x > xOrigin + moveRange)
	{
		xDirection = true;
	}
	if (rb.Position.x < xOrigin - moveRange)
	{
		xDirection = false;
	}

	if (xDirection)
	{
		rb.AddForce(horizontalSpeed, Left);
	}
	else
	{
		rb.AddForce(horizontalSpeed, Right);
	}

	EnemyShape.setPosition(V_Convert(rb.Position));
	rb.UpdatePhysics();
}

bool Enemy::ColliderCheck(Player player)
{
	bool isColided = false;

	float boundLeft = player.rb.Position.x - player.playerSize.x;
	float boundRight = player.rb.Position.x + player.playerSize.x;

	if (rb.Position.x >= boundRight || rb.Position.x <= boundLeft)
	{

		isColided = false;
	}
	else
	{
		if (rb.Position.y >= ENEMY_Y_TOP && rb.Position.y <= ENEMY_Y_BOTTOM)
		{
			isColided = true;
			rb.ResetVelocity();
			Inizialize();
		}
	}

	return isColided;
}

bool Enemy::BorderCheck()
{
	bool isBottom;

	if (rb.Position.y > 700)
	{
		isBottom = true;
		Inizialize();
	}
	else
	{
		isBottom = false;
	}

	return isBottom;
}

