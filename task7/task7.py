
def main():
    # every list inside this dict will contain elements-pairs 
    # like {2: [(time, value), (time, value) ... ], 4: ...}
    signals = {2: [], 4: [], 7: []}

    with open("./signals.bin", "rb") as f:
        while True:
            rec = f.read(3)
            if len(rec) < 3:
                break
            
            # first 2 bytes is time in int16 big-endian
            time = sum(byte*(256**i) for i, byte in enumerate(rec[0:2]))

            # third byte is with data of signal (2, 4, and 7th bits)
            byteData = rec[2]
            for bitNumber in [2, 4, 7]:
                value = (byteData >> bitNumber) & 1
                signals[bitNumber] += [(time, value)]
    
    for key in signals.keys():
        listChannel = sorted(signals[key])
        increasingTimes = list()
        descendingTimes = list()
        for i in range(len(listChannel)-1):
            if listChannel[i][1] == 0 and listChannel[i+1][1] == 1:
                increasingTimes += [listChannel[i][0]]
                continue
            if listChannel[i][1] == 1 and listChannel[i+1][1] == 0:
                descendingTimes += [listChannel[i][0]]
                continue

        increasingDeltas = [increasingTimes[i+1] - increasingTimes[i] for i in range(len(increasingTimes)-1)]
        descendingDeltas = [descendingTimes[i+1] - descendingTimes[i] for i in range(len(descendingTimes)-1)]
        avgIncreasing = sum(increasingDeltas) / len(increasingDeltas)
        avgDescending = sum(descendingDeltas) / len(descendingDeltas)
        avgPeriod = (avgIncreasing + avgDescending) / 2
        # actually 1 Hz = 1 / 1second. 
        # but we have ms, so we make *1000
        freq = (1.0 / float(avgPeriod)) * 1000
        print(f"Signal number {key} frequency = {freq} Hz.")
    

if __name__ == "__main__":
    main()

