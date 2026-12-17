// Create patterns : Pyramid, Pascal's Triangle and Diamond

#include <stdio.h>

int main()
{
    int rows;
    
    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1) {
        printf("Please enter a valid number");
        return 1;
    }
    
    printf("----- Pyramid -----\n");
    
    for (int i = 1; i <= rows; i++) {
        for (int j = 0; j <= rows - i; j++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        
        printf("\n");
    }
    
    printf("----- Diamond -----\n");
    
    for (int i = 1; i <= rows; i++) {
        for (int j = 0; j <= rows - i; j++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        
        printf("\n");
    }

    
    for (int i = rows - 1; i >= 1; i--) {
        for (int j = 0; j <= rows - i; j++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        
        printf("\n");
    }
    
    printf("----- Pascal's Triangle -----\n");
    
    for (int i = 1; i <= rows; i++) {
        for (int j = 0; j <= rows - i; j++) {
            printf(" ");
        }
        
        int val = 1;
        
        for (int j = 0; j <= i; j++) {
            printf("%4d", val);
            val = val * (i - j) / (j + 1);
        }
        
        printf("\n");
    }
    
    return 0;
}