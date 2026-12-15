# Write a function to remove characters from the first string which are present in the second string.

def removeOccurences(first, second):
    if first and second:
        for char in second:
            if char in first:
                print(f"Removing {char}...")
                first = first.replace(char, "")
                
        return first, second
    else:
        return "Please enter valid strings as arguments."
    
print(removeOccurences("Hello", ""))