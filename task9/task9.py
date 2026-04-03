
def main():
    with open("./island.txt") as f:
        listIsland = [int(line) for line in f]
        result = 0
        # water is in tips
        # for every column we calculate max left height and max right height
        # and then we add current column to the result only if there is a tip
        # (only if current column < min(leftMax, rightMax)
        #
        # so we find tips on the island
        for i in range(len(listIsland)):
            maxLeftHeight = 0 
            if i > 0:
                maxLeftHeight = max(listIsland[:i])
            
            maxRightHeight = 0 
            if i < len(listIsland) - 1:
                maxRightHeight = max(listIsland[(i+1):])

            water = min(maxLeftHeight, maxRightHeight) - listIsland[i]
            if water > 0:
                result += water

        print(result)
            

if __name__ == "__main__":
    main()


    
