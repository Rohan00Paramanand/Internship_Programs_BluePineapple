# Decimal to Octal, Hexadecimal and Binary

print("Enter a decimal number to convert it to Octal, Hexadecimal and Binary")

def conversion():
    try:
        dec = int(input("Enter a number: "))
    except ValueError:
        return "Please enter a valid number"
    
    decCopyOctal = dec
    decCopyHex = dec
    decCopyBin = dec
    
    print("Octal: ", end="")
    while decCopyOctal > 0:
        print(decCopyOctal % 8, end="")
        decCopyOctal //= 8
        
    print()

    
    print("Hexadecimal: ", end="")
    while decCopyHex > 0:
        remainder = decCopyHex % 16
        match (remainder):
            case 10: print("A", end="")
            case 11: print("B", end="")
            case 12: print("C", end="")
            case 13: print("D", end="")
            case 14: print("E", end="")
            case 15: print("F", end="")
            case _: print(remainder, end="")
        decCopyHex //= 16
        
    print()

    print("Binary: ", end="")
    while decCopyBin > 0:
        print(decCopyBin % 2, end="")
        decCopyBin //= 2

    print()

    return "Conversion completed successfully"

print(conversion())