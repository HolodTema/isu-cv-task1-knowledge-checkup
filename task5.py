
def main():
    f = open("./lorem.txt")
    content = f.read()
    f.close()
    setChars = set(content)
    dictCharFreq = {ch: content.count(ch) for ch in setChars}
    print(dictCharFreq)
    


if __name__ == "__main__":
    main()


