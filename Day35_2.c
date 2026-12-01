Q70: Rotate an array to the right by k positions.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
4 5 1 2 3

*/
#include <stdio.h>
int main()
{
    int n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the number of positions to rotate right: ");
    scanf("%d", &k);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Normalize k to be within the bounds of the array
    k = k % n;

    // Create a temporary array to store the rotated elements
    int temp[n];
    for (int i = 0; i < n; i++)
    {
        temp[i] = arr[(i - k + n) % n];
    }

    // Copy the rotated elements back to the original array
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp[i];
    }

    // Print the rotated array
    printf("Rotated array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}