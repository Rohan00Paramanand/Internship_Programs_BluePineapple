// Given a matrix, perform the transpose operation on it.

#include <stdio.h>

int main()
{
    
    int rows = 2;
    int cols = 3;

    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    
    int transposeMatrix[cols][rows] = {};
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == j) {
                transposeMatrix[i][j] = matrix[i][j];
            }
            else {
                transposeMatrix[j][i] = matrix[i][j];
            }
        }
    }
    
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d", transposeMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}