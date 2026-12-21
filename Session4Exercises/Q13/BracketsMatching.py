# Syntax Errors in a block of code C (Matching braces)

import sys

def findErrors():
    print("C Code error checker. Can only return the missing brackets for now. Paste your C code here")
    text = sys.stdin.read()

    brackets_stack = []
    matching = {
        ')': '(', 
        ']': '[', 
        '}':'{'
    }

    for line_number, line in enumerate(text.splitlines(), start=1):
        for char in line:
            if char in '([{':
                brackets_stack.append((char, line_number))

            elif char in ')]}':
                if not brackets_stack:
                    print(f"Error on line {line_number}: Extra closing '{char}'")
                    return

                last_open, open_line = brackets_stack.pop()
                if last_open != matching[char]:
                    print(f"Error on line {line_number}: Expected match for '{char}'")
                    return

    if brackets_stack:
        for unclosed_char, line_number in brackets_stack:
            print(f"Error: Unclosed '{unclosed_char}' from line {line_number}")
    else:
        print("No bracket errors found")

findErrors()