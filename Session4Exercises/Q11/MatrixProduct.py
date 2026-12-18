# Given 2 matrices, perform their multiplication 

def matrix_product(matrix1, matrix2):
    if len(matrix1[0]) != len(matrix2):
        return "Matrix multiplication not possible"

    result = [[0 for _ in range(len(matrix2[0]))] for _ in range(len(matrix1))]
    
    for i in range(len(matrix1)):
        for j in range(len(matrix2[0])):
            for k in range(len(matrix2)):
                result[i][j] += matrix1[i][k] * matrix2[k][j]

    return result

print(matrix_product([[1, 2, 3], [4, 5, 6]], [[7, 8], [9, 10], [11, 12]]))