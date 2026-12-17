// Perform array rotations k times and then find max sub-array sum

#include <stdio.h>

int main()
{
    int arr[10] = {1, 22, -13, 2, -1, -4, -5, 3, 6, 8};
    int k;
    int maxSum = 0;
    int currentSum = 0;
    int left, right;
    
    printf("Enter k's value: ");
    if (scanf("%d", &k) != 1 || k < 0) {
        printf("Please enter a valid positive number");
        return 1;
    }
    
    left = 0;
    right = sizeof(arr) / sizeof(arr[0]) - 1;
    
    if (k % 2 != 0) {
        while (left < right) {
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;
        }
        
        for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
            currentSum += arr[i];
            if (maxSum < currentSum) {
                maxSum = currentSum;
            }
            if (currentSum < 0) {
                currentSum = 0;
            }
        }
        
        printf("%d", maxSum);
        
    }
    else {
        for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
            currentSum += arr[i];
            if (maxSum < currentSum) {
                maxSum = currentSum;
            }
            if (currentSum < 0) {
                currentSum = 0;
            }
        }
        
        printf("%d", maxSum);
    }
    
    return 0;
}