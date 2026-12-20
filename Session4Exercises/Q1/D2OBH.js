// Decimal to Octal, Hexadecimal and Binary

console.log(
  "Enter a decimal number to convert it to Octal, Hexadecimal and Binary",
);

function conversion(num) {
  if (num === 0) {
    return "Octal: 0\nHexadecimal: 0\nBinary: 0";
  }

  let numCopyOctal = num;
  let numCopyHexadecimal = num;
  let numCopyBinary = num;

  let octalResult = "";
  while (numCopyOctal > 0) {
    octalResult = (numCopyOctal % 8) + octalResult;
    numCopyOctal = Math.floor(numCopyOctal / 8);
  }
  console.log("Octal:", octalResult);

  let hexResult = "";
  while (numCopyHexadecimal > 0) {
    let remainder = numCopyHexadecimal % 16;
    let hexDigit;

    switch (remainder) {
      case 10:
        hexDigit = "A";
        break;
      case 11:
        hexDigit = "B";
        break;
      case 12:
        hexDigit = "C";
        break;
      case 13:
        hexDigit = "D";
        break;
      case 14:
        hexDigit = "E";
        break;
      case 15:
        hexDigit = "F";
        break;
      default:
        hexDigit = remainder;
        break;
    }

    hexResult = hexDigit + hexResult;

    numCopyHexadecimal = Math.floor(numCopyHexadecimal / 16);
  }

  console.log("Hexadecimal:", hexResult);

  let binaryResult = "";
  while (numCopyBinary > 0) {
    binaryResult = (numCopyBinary % 2) + binaryResult;
    numCopyBinary = Math.floor(numCopyBinary / 2);
  }

  console.log("Binary:", binaryResult);

  return "Conversion completed";
}

console.log(conversion(19));
