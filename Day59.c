Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

/*
Sample Test Cases:
Input 1:
arr[100, 200, 300, 400] = , k = 2
Output 1:
700

Input 2:
arr[1, 4, 2, 10, 23, 3, 1, 0, 20] = , k = 4
Output 2:
39

Input 3:
arr[100, 200, 300, 400] = , k = 1
Output 3:
400

*/
#include <stdio.h>
int main()
{
    int n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the size of the subarray (k): ");
    scanf("%d", &k);

    if (k > n)
    {
        printf("Subarray size k cannot be greater than the array size.\n");
        return 1;
    }

    int maxSum = 0;
    // Calculate the sum of the first subarray of size k
    for (int i = 0; i < k; i++)
    {
        maxSum += arr[i];
    }

    int currentSum = maxSum;
    // Slide the window over the array
    for (int i = k; i < n; i++)
    {
        currentSum += arr[i] - arr[i - k]; // Add next element and remove the first element of the previous window
        if (currentSum > maxSum)
        {
            maxSum = currentSum;
        }
    }

    printf("Maximum sum of all subarrays of size %d is: %d\n", k, maxSum);
    return 0;
}