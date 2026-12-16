// Minimum number of coins - limited coins

#include <stdio.h>
#include <math.h>

int main()
{
    
    int arr[6] = {1000, 500, 200, 100, 50, 25};
    int limits[6] = {10, 15, 20, 25, 30, 35};
    char names[6] = {'T', 'F', 't', 'O', 'H', 'Q'};
    
    double input_amount;
    int counter = 0;
    int iterator = 0;
    char output[50];
    
    printf("Enter amount: ");
    if (scanf("%lf", &input_amount) != 1 || input_amount < 0) {
        printf("Please enter a valid positive number");
        return 1;
    }
    
    int amount = (int)round(input_amount * 100);
    
    for (int i = 0; i < 6; i++) {
        counter = 0;
        while (amount >= arr[i] && counter < limits[i]) {
            amount -= arr[i];
            counter++;
        }
        
        if (counter > 0) {
            iterator += sprintf(&output[iterator], "%d%c ", counter, names[i]);
        }
        
    }
    
    output[iterator] = '\0';
    
    if (amount != 0) {
        printf("Available amount cannot be reduced by current denominations");
    }
    else {
        printf("%s", output);
    }
    
    return 0;
}
