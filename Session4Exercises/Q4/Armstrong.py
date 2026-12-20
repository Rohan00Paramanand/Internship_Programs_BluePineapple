# Check if a number is an Armstrong number

def is_armstrong():
    try:
        num = int(input("Enter a number: "))

    except ValueError:
        return "Please enter a valid number"

    count = 0
    numCopy = num
    summation = 0

    while numCopy > 0:
        count += 1
        numCopy //= 10

    if count == 2:
        return False

    elif count == 1:
        return True

    else:
        numCopy = num
        for i in range(count):
            summation += (numCopy % 10) ** count
            numCopy //= 10

    return summation == num

print(is_armstrong())