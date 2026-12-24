// Given 2 matrices, perform their multiplication

function matrix_product(matrix1, matrix2) {
  if (matrix1[0].length !== matrix2[0].length) {
    return "Matrix multiplication is not possible!";
  }

  result = [];

  for (let i = 0; i < matrix1.length; i++) {
    result[i] = [];

    for (let j = 0; j < matrix2[0].length; j++) {
      result[i][j] = 0;
    }
  }

  for (let i = 0; i < matrix1.length; i++) {
    for (let j = 0; j < matrix2[0].length; j++) {
      for (let k = 0; k < matrix2.length; k++) {
        result[i][j] += matrix1[i][k] * matrix2[k][j];
      }
    }
  }

  return result;
}

console.log(
  matrix_product(
    [
      [1, 2, 3],
      [4, 5, 6],
    ],
    [
      [7, 8, 1],
      [9, 10, 3],
      [11, 12, 5],
    ],
  ),
);
