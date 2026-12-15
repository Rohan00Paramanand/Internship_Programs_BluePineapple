// Calculate GCD and LCM

#include <stdio.h>

int main()
{
    int num1, num2;
    int gcd, lcm;
    
    printf("Enter the first number: ");
    if (scanf("%d", &num1) != 1 || num1 < 0) {
        printf("Please enter a valid positive number");
    }
    
    printf("Enter the second number: ");
    if (scanf("%d", &num2) != 1 || num2 < 0) {
        printf("Please enter a valid positive number");
    }

    printf("GCD: ");
    if (num1 > num2) {
        for (int i = 1; i <= num2; i++) {
            if (num1 % i == 0 && num2 % i == 0) {
                gcd = i;
            }
        }
        printf("%d", gcd);
    }
    else {
        for (int i = 1; i <= num1; i++) {
            if (num1 % i == 0 & num2 % i == 0) {
                gcd = i;
            }
        }
        printf("%d", gcd);
    }
    
    printf("\n");
    
    lcm = (num1 / gcd) * num2;
    printf("LCM: %d", lcm);

    return 0;
}