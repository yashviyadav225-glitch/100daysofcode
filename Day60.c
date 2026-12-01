Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.

/*
Sample Test Cases:
Input 1:
arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
Output 1:
3 3 4 5 5 5 6

Input 2:
arr[5, 1, 3, 4, 2] = , k = 1
Output 2:
5 1 3 4 2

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

    int maxElements[n - k + 1];
    for (int i = 0; i < n - k + 1; i++)
    {
        int max = arr[i];
        for (int j = i + 1; j < i + k; j++)
        {
            if (arr[j] > max)
            {
                max = arr[j];
            }
        }
        maxElements[i] = max;
    }

    printf("Maximum elements in each subarray of size %d are: ", k);
    for (int i = 0; i < n - k + 1; i++)
    {
        printf("%d ", maxElements[i]);
    }
    printf("\n");

    return 0;
}