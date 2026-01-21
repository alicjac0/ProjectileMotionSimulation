#pragma once
#include <cmath>

class Vector2D
{

public:
	double x, y;
	Vector2D(double x = 0.0, double y = 0.0) : x(x), y(y) {}

	Vector2D add(const Vector2D& v) const {
		return Vector2D(x + v.x, y + v.y);
	}

	Vector2D scale(double scalar) const {
		return Vector2D(x * scalar, y * scalar);
	}

	Vector2D subtract(const Vector2D& v) const {
		return Vector2D(x - v.x, y - v.y);
	}

	double length() const {
		return sqrt(x*x+y*y);
	}



};

