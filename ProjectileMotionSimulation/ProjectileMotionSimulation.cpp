using namespace std;
#include <iostream>
#include <fstream>
#include <filesystem>

#include "Projectile.h"

int main()
{

	namespace fs = std::filesystem;

	fs::path basePath = fs::current_path();
	fs::path dataPath = basePath / "data";

	if (!fs::exists(dataPath)) {
		fs::create_directory(dataPath);
	}

	fs::path filePath = dataPath / "trajectory.csv";
	std::ofstream file(filePath);

	file << "time,x,y\n";

	double dt = 0.01;
	double time = 0.0;

	Projectile p(Vector2D(0,0), Vector2D(1,10), 100,0.1);
	
	while (!p.isOnGround()) {
		p.update(dt);

		file << time << "," << p.position.x << "," << p.position.y << "\n";
		time += dt;
	}
	cout << "saved to .../data/trajectory.csv\n";

	file.close();

	cout << "Current path: " << fs::current_path() << std::endl;

}
