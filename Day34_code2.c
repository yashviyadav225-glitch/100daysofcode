Q68: Delete an element from an array.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
1 2 4 5

*/
#include <stdio.h>
int main()
{
    int n, position;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array to hold the elements

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position of the element to delete (0-based index): ");
    scanf("%d", &position);

    // Shift elements to the left to remove the element at the specified position
    for (int i = position; i < n - 1; i++) 
    {
        arr[i] = arr[i + 1];
    }

    // Print the updated array
    printf("Updated array: ");
    for (int i = 0; i < n - 1; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}