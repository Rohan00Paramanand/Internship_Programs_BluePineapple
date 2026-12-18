# Create patterns : Pyramid, Pascal's Triangle and Diamond

def patterns():
    try:
        rows = int(input("Enter the number of rows: "))
    except ValueError:
        return "Please enter a valid number"

    print(" ----- Pyramid Pattern ----- ")
    for i in range(rows):
        print(" " * (rows - i - 1) + "*" * (2 * i + 1))

    print(" ----- Diamond Pattern ----- ")
    for i in range(rows):
        print(" " * (rows - i - 1) + "*" * (2 * i + 1))

    for i in range(rows - 2, -1, -1):
        print(" " * (rows - i - 1) + "*" * (2 * i + 1))

    print(" ----- Pascal's Triangle Pattern ----- ")
    for i in range(rows):
        print(" " * (rows - i - 1), end="")
        num = 1
        for j in range(i + 1):
            print(num, end=" ")
            num = num * (i - j) // (j + 1)
        print()

    return "Patterns printed"

print(patterns())