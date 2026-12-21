// Perform array rotations k times and then find max sub-array sum

function subarrays(arr, k) {
  k = k % arr.length;
  arr = [...arr.slice(k), ...arr.slice(0, k)];

  console.log(`Array after ${k} rotations: [${arr}]`);

  let maxSum = 0;
  let currentSum = 0;

  for (let element of arr) {
    currentSum += element;
    if (maxSum < currentSum) {
      maxSum = currentSum;
    }
    if (currentSum < 0) {
      currentSum = 0;
    }
  }

  return `Max sum: ${maxSum}`;
}

console.log(subarrays([1, -2, 3, 4, 2, 1], 3));
