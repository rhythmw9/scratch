import random
import matplotlib.pyplot as plt
import sys

NUM_STEPS = 1000

class RandWalk1D:
    def __init__(self):
        self.results = []
        self.position = 0 # running count

    def run_rand_walk(self):
        for i in range(NUM_STEPS):
            # generate  a step
            step = random.choice([1, -1])

            self.position = self.position + step

            self.results.append(self.position)


    def plot_results(self, plot_num):
        ypoints = self.results

        plt.plot(range(NUM_STEPS), ypoints)

        plt.title("1D Random Walk")
        plt.xlabel("Step Number")
        plt.ylabel("Position")

        plt.savefig(f"1D_plots/plot_{plot_num}.png")

        plt.show()
                



def main():

    if len(sys.argv) != 2:
        print("Usage: python3 random_walk.py 'plot number'")
        sys.exit(1)

    plot_num = sys.argv[1]

    walk = RandWalk1D()
    walk.run_rand_walk()
    walk.plot_results(plot_num)


if __name__ == "__main__":
    main()