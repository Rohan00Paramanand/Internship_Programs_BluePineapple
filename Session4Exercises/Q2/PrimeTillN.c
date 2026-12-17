// Print all primes till input number 

#include <stdio.h>

int main()
{
    int inputNum;
    int isPrime;
    
    printf("Enter a number: ");
    if (scanf("%d", &inputNum) != 1 || inputNum < 2) {
        printf("No prime numbers in this range");
        return 0;
    }
    
    printf("Prime numbers up to %d: ", inputNum);
    
    for (int i = 2; i <= inputNum; i++) {
        isPrime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }
    
    return 0;
}