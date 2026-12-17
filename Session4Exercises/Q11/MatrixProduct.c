// Given 2 matrices, perform their multiplication 

#include <stdio.h>

int main()
{
    int rows = 2;
    int cols = 2;
    
    int matrix1[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    
    int matrix2[3][2] = {
        {1, 2},
        {3, 4},
        {5, 6}
    };
    
    int resultMatrix[rows][cols] = {};
    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                resultMatrix[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) { 
            printf("%d ", resultMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}