// Decimal to Octal, Hexadecimal and Binary

#include <stdio.h>

int main()
{
    int dec;
    int choice;
    int result[32];
    int remainder;
    int iterator = 0;
    char code;
    
    printf("----- Choose conversion -----\n");
    printf("1: Octal\n2: Hexadecimal\n3: Binary\n");
    printf("Enter choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Please enter a number!");
        return 0;
    }
    
    if (choice == 1) {
    
        printf("----- Converting Decimal to Octal -----\n");
        printf("Enter decimal number: ");
        if (scanf("%d", &dec) != 1) {
            printf("Please enter a number!");
            return 0;
        }
        
        if (dec == 0) {
            printf("Octal: 0");
            return 0;
        }
        
        else if (dec < 0) {
            printf("Please enter a positive number");
            return 0;
        }
    
        else {
            while (dec > 0) {
                remainder = dec % 8;
                result[iterator] = remainder;
                iterator++;
                dec = dec / 8;
            }
    
            printf("Octal: ");
            for (int i = iterator - 1; i >= 0; i--) {
                printf("%d", result[i]);
            }
        
            return 0;
        }
        
    }
    
    else if (choice == 2) {
        printf("----- Converting Decimal to Hexadecimal -----\n");
        printf("Enter decimal number: ");
        if (scanf("%d", &dec) != 1) {
            printf("Please enter a number!");
            return 0;
        }
        
        if (dec == 0) {
            printf("Hexadecimal: 0");
            return 0;
        }
        
        else if (dec < 0) {
            printf("Please enter a positive number");
            return 0;
        }
    
        else {
            while (dec > 0) {
                remainder = dec % 16;
                switch (remainder) {
                    case 10: result[iterator] = 'A'; break;
                    case 11: result[iterator] = 'B'; break;
                    case 12: result[iterator] = 'C'; break;
                    case 13: result[iterator] = 'D'; break;
                    case 14: result[iterator] = 'E'; break;
                    case 15: result[iterator] = 'F'; break;
                    default: result[iterator] = remainder + '0'; break;
                }
                iterator++;
                dec = dec / 16;
            }
    
            printf("Hexadecimal: ");
            for (int i = iterator - 1; i >= 0; i--) {
                printf("%c", result[i]);
            }
        
            return 0;
        }
        
    }
    
    else if (choice == 3) {
    
        printf("----- Converting Decimal to Binary -----\n");
        printf("Enter decimal number: ");
        if (scanf("%d", &dec) != 1) {
            printf("Please enter a number!");
            return 0;
        }
        
        if (dec == 0) {
            printf("Binary: 0");
            return 0;
        }
        
        else if (dec < 0) {
            printf("Please enter a positive number");
            return 0;
        }
    
        else {
            while (dec > 0) {
                remainder = dec % 2;
                result[iterator] = remainder;
                iterator++;
                dec = dec / 2;
            }
    
            printf("Binary: ");
            for (int i = iterator - 1; i >= 0; i--) {
                printf("%d", result[i]);
            }
        
            return 0;
        }
        
    }
    
}