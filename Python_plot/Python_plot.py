from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

BASE_DIR = Path(__file__).resolve().parent

PROJECT_DIR = BASE_DIR.parent

csv_path = PROJECT_DIR / "ProjectileMotionSimulation" / "data" / "trajectory.csv"

data = pd.read_csv(csv_path)

plt.plot(data["time"], data["x"], data["y"])

plt.xlabel("x [m]")
plt.ylabel("y [m]")
plt.title("Projectile motion with air resistance")
plt.grid()

plt.show()

