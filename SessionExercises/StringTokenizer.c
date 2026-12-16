// Create a string tokenizer that splits a given string using a given delimiter without using built in methods

#include <stdio.h>
#include <string.h>

int main()
{
    char input[50];
    char output[50];
    char delimiter;
    int iterator = 0;
    
    printf("Enter a sentence: ");
    fgets(input, sizeof(input), stdin);
    
    input[strcspn(input, "\n")] = '\0';
    
    printf("Enter the delimiter: ");
    scanf(" %c", &delimiter);
    
    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] == delimiter) {
            output[iterator] = ',';
            ++iterator;
            output[iterator] = ' ';
            iterator++;
            continue;
        }
        else {
            output[iterator] = input[i];
            iterator++;
        }
    }
    
    output[iterator] = '\0';
    printf("Output: %s", output);

    return 0;
}