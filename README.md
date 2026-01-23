# Projectile Motion Simulation with Air Drag

This project presents a numerical simulation of projectile motion under the influence of gravity and linear air resistance.

The physical model is implemented in **C++**, where the projectile’s trajectory is computed step by step and exported to a CSV file.  
The results are then visualized using **Python (pandas + matplotlib)**.

<img width="642" height="554" alt="image" src="https://github.com/user-attachments/assets/e511ef94-a075-48a8-ac84-841ff64d8f64" />

## Features
- 2D projectile motion under gravity
- Linear air drag force proportional to velocity
- Time-stepped numerical integration
- Trajectory data exported to CSV
- Visualization of the trajectory using Python

## Technologies
- C++ (simulation and physics model)
- Python (data analysis and plotting)
- pandas, matplotlib

## Output
The simulation generates a CSV file containing time and position data, which is used to plot the projectile trajectory.

<img width="642" height="554" alt="image" src="https://github.com/user-attachments/assets/78c9e5c1-ec24-458d-bbd8-43a64bf76262" />


## Purpose
This project was created as a learning exercise to explore basic numerical simulations in physics and to combine low-level simulation code with high-level data visualization.

## Future Improvements
- Comparison between motion with and without air resistance
- Quadratic drag model
- Parameter studies (angle, initial velocity)
