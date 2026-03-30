import random

def main():
    nums = [random.uniform(-100, 100) for i in range(10)]
    numsSorted = sorted(nums, key=lambda x: abs(x)-int(abs(x)))
    print(numsSorted)


if __name__ == "__main__":
    main()


