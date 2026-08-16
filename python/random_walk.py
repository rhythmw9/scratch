import random
import matplotlib.pyplot as plt

NUM_STEPS = 1000
RAND_MAX_INT = 1000000 # one million

# This rand walk will use 50/50 probability like this: a rand num will be generated and if its even or odd with be the 50/50

class RandWalk1D:
    def __init__(self):
        self.position = 0 # always start at position 0
        self.results = []
        self.x_axis = []
        self.count = 0 # running count

    def run_rand_walk(self):
        for i in range(NUM_STEPS):
            # generate a random number 
            random_num = random.randint(RAND_INT_MAX)

            # if its odd +1, if its even -1 (roughly 50/50)
            if random_num % 2 == 0:
                x_axis[i] = i
                results[i] = count
                self.count = self.count + 1# add to the running total
            else:
                x_axis[i] = i
                results[i] = count
                self.count = self.count - 1 # substract from the running total

    def plot_results(self):
        xpoints = self.x_axis
        ypoints = self.results

        plt.plot(xpoints, ypoints)

        plt.title("1D Random Walk")
        plt.xlabel("Count")
        plt.ylabel("Accumulated Step Count")

        plt.show()
                



def main():
    walk = RandWalk1D()
    walk.run_rand_walk()
    walk.plot_results()


if __name__ == "__main__":
    main()