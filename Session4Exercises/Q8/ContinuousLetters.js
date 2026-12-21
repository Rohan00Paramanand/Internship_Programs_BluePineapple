// Given a string, output a string that shows the number of times each character occurs (aaabbc -> a3b2c1)

function continuous_letters(input) {
  let result = "";
  let count = 1;

  for (let i = 1; i < input.length; i++) {
    if (input[i] === input[i - 1]) {
      count += 1;
    } else {
      result += input[i - 1] + count;
      count = 1;
    }
  }

  result += input.at(-1) + count;

  return result;
}

console.log(continuous_letters("aabccd"));
