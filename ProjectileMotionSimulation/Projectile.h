#pragma once
#include "Vector2D.h"
#include <fstream>

class Projectile
{
public:
	double mass;
	double g;
	double dragCoefficient;

	Vector2D position;
	Vector2D velocity;
	Vector2D acceleration;

	Projectile(Vector2D vel, Vector2D pos, double mass, double drag = 0.1) :
		velocity(vel), position(pos), acceleration(0,0), mass(mass), dragCoefficient(drag), g(9.81){}

	void applyDrag() {
		Vector2D dragForce = velocity.scale(-1);
		Vector2D dragAcceleration = dragForce.scale(dragCoefficient);
		acceleration = acceleration.add(dragAcceleration);
	}

	void update(double dt) {
		acceleration = Vector2D(0, -g);
		applyDrag();
		velocity = velocity.add(acceleration.scale(dt));
		position = position.add(velocity.scale(dt));
	}

	bool isOnGround() const{
		return position.y <= 0;
	}

	
};

