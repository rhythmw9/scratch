# This rand walk will use 50/50 probability like this: a rand num will be generated and if its even or odd with be the 50/50

class RandWalk1D:
    def __init__(self):
        self.position = 0 # always start at position 0
        self.NUM_STEPS = 1000 # constant

    def run_rand_walk(self):
        for i in range(self.NUM_STEPS):
            print(i)



def main():
    walk = RandWalk1D()
    walk.run_rand_walk()


if __name__ == "__main__":
    main()