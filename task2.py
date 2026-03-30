
def main():
    consonants = "bcdfghjkmnlpqrstvwxz"
    wovels = "aeiouy"

    word = input("Enter english word: ").strip().lower()

    wovelCounter = 0
    consonantCounter = 0

    for ch in word:
        if ch in wovels:
            wovelCounter += 1
        elif ch in consonants:
            consonantCounter += 1
        else:
            print("Error: word contains non-english characters.")
            return
    
    print(f"Consonants: {consonantCounter}")
    print(f"Wovels: {wovelCounter}")

    

if __name__ == "__main__":
    main()

