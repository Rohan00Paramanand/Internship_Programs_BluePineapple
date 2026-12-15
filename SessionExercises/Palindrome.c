// Check if a string is a palindrome 

#include <stdio.h>
#include <string.h>

int main()
{
    int isPalindrome = 1;
    char input[20];
    printf("Enter a string: ");
    scanf("%s", input);
    
    size_t length = strlen(input);

    int helper = length - 1;
    int iterator = 0;
    
    while (helper > iterator) {
        if (input[iterator] != input[helper]) {
            isPalindrome = 0;
            break;
        }
        iterator++;
        helper--;
    }
    
    if (isPalindrome == 1) {
        printf("String is a palindrome");
    } else {
        printf("String is not a palindrome");
    }
    
    return 0;
}