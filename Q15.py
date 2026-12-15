# Write a function to split a string at lowercase letters.

def split_lowercase(string):
    if string:
        result = []
        for char in string:
            if char.islower():
                continue
            else:
                result.append(char)

        return "".join(result)
    
    else:
        return "Please provide a valid string"

print(split_lowercase("HelloWorld"))
print(split_lowercase("PYTHONProgrammING"))
print(split_lowercase("1342"))