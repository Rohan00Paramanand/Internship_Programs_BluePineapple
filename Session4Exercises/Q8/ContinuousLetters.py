# Given a string, output a string that shows the number of times each character occurs (aaabbc -> a3b2c1)

def continuous_letters():
    try:
        string = input("Enter a string: ")
    except ValueError:
        return "Please enter a valid string"

    result = ""
    count = 1

    for i in range(1, len(string)):
        if string[i] == string[i - 1]:  
            count += 1
        else:
            result += string[i - 1] + str(count)
            count = 1

    result += string[-1] + str(count)

    return result

print(continuous_letters())