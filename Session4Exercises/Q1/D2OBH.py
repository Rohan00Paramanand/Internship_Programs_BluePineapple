# Decimal to Octal, Hexadecimal and Binary

print("Enter a decimal number to convert it to Octal, Hexadecimal and Binary")

def conversion():
    try:
        dec = int(input("Enter a number: "))
    except ValueError:
        return "Please enter a valid number"

    if dec == 0:
        return "Octal: 0\nHexadecimal: 0\nBinary: 0"
    
    decCopyOctal = dec
    decCopyHex = dec
    decCopyBin = dec

    octalResult = ""
    while decCopyOctal > 0:
        octalResult = str((decCopyOctal % 8)) + octalResult
        decCopyOctal //= 8

    print(f"Octal: {octalResult}")
        
    print()


    hexResult = ""    
    hexDigit = ""
    while decCopyHex > 0:
        remainder = decCopyHex % 16
        match (remainder):
            case 10: hexDigit = "A"
            case 11: hexDigit = "B"
            case 12: hexDigit = "C"
            case 13: hexDigit = "D"
            case 14: hexDigit = "E"
            case 15: hexDigit = "F"
            case _: hexDigit = remainder

        hexResult = str(hexDigit) + hexResult
        decCopyHex //= 16

    print(f"Hexadecimal: {hexResult}")
    
    print()

    binaryResult = ""
    while decCopyBin > 0:
        binaryResult = str((decCopyBin % 2)) + binaryResult
        decCopyBin //= 2

    print(f"Binary: {binaryResult}")

    print()

    return "Conversion completed successfully"

print(conversion())