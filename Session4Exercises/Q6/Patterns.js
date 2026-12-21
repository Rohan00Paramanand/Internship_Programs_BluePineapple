// Create patterns : Pyramid, Pascal's Triangle and Diamond

function patterns(rows) {
  console.log("----- Pyramid Pattern -----");

  for (let i = 1; i <= rows; i++) {
    const spaces = " ".repeat(rows - i);
    const stars = "*".repeat(2 * i - 1);

    console.log(spaces + stars);
  }

  console.log(" ----- Diamond Pattern ----- ");

  for (let i = 1; i <= rows; i++) {
    const spaces = " ".repeat(rows - i);
    const stars = "*".repeat(2 * i - 1);

    console.log(spaces + stars);
  }

  for (let i = rows - 1; i >= 1; i--) {
    const spaces = " ".repeat(rows - i);
    const stars = "*".repeat(2 * i - 1);

    console.log(spaces + stars);
  }

  console.log(" ----- Pascal's Triangle ----- ");

  for (let i = 0; i < rows; i++) {
    let spaces = " ".repeat(rows - i - 1);
    let val = 1;
    for (let j = 0; j <= i; j++) {
      spaces += val + " ";
      val = (val * (i - j)) / (j + 1);
    }
    console.log(spaces);
  }

  return "\nPatterns printed successfully";
}

console.log(patterns(5));
