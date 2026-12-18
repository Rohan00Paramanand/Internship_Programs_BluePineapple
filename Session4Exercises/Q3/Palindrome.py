# Check if a string is a palindrome

def checker(string):
    left = 0
    right = len(string) - 1

    while left < right:
        if string[left] != string[right]:
            return False

        left += 1
        right -= 1

    return True

print(checker(input("Enter a string: ")))