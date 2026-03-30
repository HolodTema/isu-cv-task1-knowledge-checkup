
def getSameWordsKoeff(word1, word2):
    set1 = set(word1)
    set2 = set(word2)
    nC = len(set1 & set2)
    return nC / (len(set1) + len(set2) - nC)


def main():
    word1 = input("Enter first word: ")
    word2 = input("Enter second word: ")
    tanimotoKoeff = getSameWordsKoeff(word1, word2)
    print("Tanimoto koeff =", tanimotoKoeff)


if __name__ == "__main__":
    main()
