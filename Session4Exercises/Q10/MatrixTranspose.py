# Given a matrix, perform the transpose operation on it.

def transpose_matrix(matrix):
    for i in range(len(matrix)):
        for j in range(i + 1, len(matrix[0])):
            matrix[i][j], matrix[j][i] = matrix[j][i], matrix[i][j]

    return matrix

print(transpose_matrix([[1, 2, 3], [4, 5, 6], [7, 8, 9]]))