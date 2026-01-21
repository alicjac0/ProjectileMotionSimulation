using namespace std;
#include <iostream>
#include <fstream>

#include "Projectile.h"

int main()
{
	ofstream file("trajectory.csv");
	file << "time, x, y\n";

	double dt = 0.01;
	double time = 0.0;

	Projectile p(Vector2D(0,0), Vector2D(10,10), 10);
	
	while (!p.isOnGround()) {
		p.update(dt);

		file << time << ", " << p.position.x << ", " << p.position.y << "\n";
		time += dt;
	}
	cout << "Zapisano trajektorię do trajectory.csv\n";

	file.close();

}
