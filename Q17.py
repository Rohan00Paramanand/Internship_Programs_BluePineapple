# Write a function to find the perimeter of a square.

def perimeter(side):
    if side < 0:
        return "Side length cannot be negative"
    else:
        return 4 * side

print(perimeter(5))

print(perimeter(-5))