Q112: Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.

/*
Sample Test Cases:
Input 1:
arr[] = [2, 3, -8, 7, -1, 2, 3]
Output 1:
11

Input 2:
arr[] = [-2, -4]
Output 2:
-2

Input 3:
arr[] = [5, 4, 1, 7, 8]
Output 3:
25

*/

#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int maxSum = arr[0]; // Initialize maxSum to the first element
    int currentSum = arr[0]; // Initialize currentSum to the first element

    for (int i = 1; i < n; i++)
    {
        currentSum = (currentSum > 0) ? currentSum + arr[i] : arr[i]; // If currentSum is positive, add arr[i], else start new subarray
        if (currentSum > maxSum)
        {
            maxSum = currentSum; // Update maxSum if currentSum is greater
        }
    }

    printf("The maximum sum of any contiguous subarray is: %d\n", maxSum);
    return 0;
}