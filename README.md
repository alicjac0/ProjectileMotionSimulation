# Projectile Motion Simulation with Air Drag

This project presents a numerical simulation of projectile motion under the influence of gravity and linear air resistance.

The physical model is implemented in **C++**, where the projectile’s trajectory is computed step by step and exported to a CSV file.  
The results are then visualized using **Python (pandas + matplotlib)**.

<img width="642" height="554" alt="image" src="https://github.com/user-attachments/assets/e511ef94-a075-48a8-ac84-841ff64d8f64" />

This project was created as a learning exercise to explore basic numerical simulations in physics and to combine low-level simulation code with high-level data visualization.

## Features
- 2D projectile motion under gravity
- Linear air drag force proportional to velocity
- Time-stepped numerical integration
- Trajectory data exported to CSV
- Visualization of the trajectory using Python

## Output
The simulation generates a CSV file containing time and position data, which is used to plot the projectile trajectory.
<img width="491" height="436" alt="image" src="https://github.com/user-attachments/assets/222acbcc-5da0-4896-824e-9e8228608c55" />

### How to run

1. Build and run the C++ project to generate the simulation data:
   - The program creates `data/trajectory.csv`.

2. Run the Python script to visualize the trajectory:
   ```bash
   python Python_plot\Python_plot.py

### Future Improvements
- Comparison between motion with and without air resistance
- Quadratic drag model
- Parameter studies (angle, initial velocity)
