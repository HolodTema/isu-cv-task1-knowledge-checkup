

def main():
    inputParts = input("Enter arithmetic expression: ").split(" ")

    if len(inputParts) != 3:
        print("Error: invalid input format.\nYou must input:\noperand operation operand")
        return
    
    try:
        a = int(inputParts[0])
        b = int(inputParts[2])
    except ValueError:
        print("Error: operand must be a number")
        return

    operator = inputParts[1]

    if operator == "+":
        print(a + b)
    elif operator == "-":
        print(a - b)
    elif operator == "*":
        print(a * b)
    elif operator == "/":
        if b == 0:
            print("Error: division by zero.")
            return
        print(a / b)
    else:
        print("Error: unknown operation")



if __name__ == "__main__":
    main()


