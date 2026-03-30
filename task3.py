
def main():
    f = open("./words.txt")
    maxLen = 0
    for line in f:
        if len(line) > maxLen:
            maxLen = len(line)

    f.close()
    print("Max word len =", maxLen)



if __name__ == "__main__":
    main()


