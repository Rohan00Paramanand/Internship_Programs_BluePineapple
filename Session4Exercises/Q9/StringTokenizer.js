// Create a string tokenizer that splits a given string using a given delimiter without using built in methods

function tokenizer(string, delimiter) {
  let tokens = "";

  for (let i = 0; i < string.length; i++) {
    if (string[i] === delimiter) {
      tokens += " ";
      continue;
    } else {
      tokens += string[i];
    }
  }

  return tokens;
}

console.log(tokenizer("HellowWorld", "o"));
