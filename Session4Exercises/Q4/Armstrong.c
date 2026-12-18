// Check if a number is an Armstrong number

#include <stdio.h>
#include <math.h>

int main()
{
    int num;
    int numCopy;
    int digits[32];
    int remainder;
    int iterator = 0;
    int numberOfDigits = 0;
    int summation = 0;
    
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Please enter a valid number");
        return 0;
    }
    
    numCopy = num;
    
    while (num > 0) {
        remainder = num % 10;
        digits[iterator] = remainder;
        num = num / 10;
        numberOfDigits++;
        iterator++;
    }
    
    if (numberOfDigits == 2) {
        printf("Not an Armstrong number");
    }
    else if (numberOfDigits == 1) {
        printf("The number is an Armstrong number");
    }
    else {
        for (int i = 0; i < numberOfDigits; i++) {
            summation += (int)round(pow(digits[i], numberOfDigits));
        }
        
        if (summation == numCopy) {
            printf("The number is an Armstrong number");
        }
        else {
            printf("Not an Armstrong number");
        }
    }

    return 0;
}