# Create a string tokenizer that splits a given string using a given delimiter without using built in methods

def tokenizer(string, delimiter):
    tokens = ""

    for i in range(len(string)):
        if string[i] == delimiter:
            tokens += " "
            continue
        else:
            tokens += string[i]

    return f"Splitted string: {tokens}"

print(tokenizer(input("Enter a string: "), input("Enter a delimiter: ")))