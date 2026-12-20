// Check if a number is an Armstrong number

function checkArmstrong(num) {
  let count = 0;
  let numCopy = num;
  let summation = 0;

  while (numCopy > 0) {
    count++;
    numCopy = Math.floor(numCopy / 10);
  }

  if (count === 2) {
    return false;
  } else if (count === 1) {
    return true;
  } else {
    numCopy = num;
    for (let i = 0; i < count; i++) {
      summation += (numCopy % 10) ** count;
      numCopy = Math.floor(numCopy / 10);
    }
  }

  return summation === num;
}

console.log(checkArmstrong(151));
