// Given a string, output a string that shows the number of times each character occurs (aaabbc -> a3b2c1)

#include <stdio.h>
#include <string.h>

int main()
{
    char input[50];
    char output[50];
    
    int counter = 1;
    int iterator = 0;
    
    printf("Enter a string: ");
    scanf("%s", input);
    
    int length = strlen(input);

    
    for (int i = 0; i < length; i++) {
        
        if (i + 1 < length && input[i] == input[i + 1]) {
            counter++;
        }
        
        else {
            output[iterator++] = input[i];
            output[iterator++] = counter + '0';
            counter = 1;
        }
    }
    
    printf("%s", output);
    
    return 0;
}