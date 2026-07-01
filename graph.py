import pandas as pd
import matplotlib.pyplot as plt

# Read benchmark results
df = pd.read_csv("results/benchmark_results.csv")

# Plot
plt.figure(figsize=(8,5))
plt.plot(df["DatasetSize"], df["Sequential(ms)"], marker='o', label="Sequential")
plt.plot(df["DatasetSize"], df["Parallel(ms)"], marker='s', label="Parallel")

plt.title("Sequential vs Parallel Merge Sort")
plt.xlabel("Dataset Size")
plt.ylabel("Execution Time (ms)")
plt.grid(True)
plt.legend()

plt.savefig("results/performance_graph.png", dpi=300)
plt.show()

print("Graph generated successfully!")