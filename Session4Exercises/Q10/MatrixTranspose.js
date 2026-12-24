// Given a matrix, perform the transpose operation on it.

function transpose_matrix(matrix) {
  for (let i = 0; i < matrix.length; i++) {
    for (let j = i + 1; j < matrix[0].length; j++) {
      let temp = matrix[i][j];

      matrix[i][j] = matrix[j][i];
      matrix[j][i] = temp;
    }
  }

  return matrix;
}

console.log(
  transpose_matrix([
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9],
  ]),
);
