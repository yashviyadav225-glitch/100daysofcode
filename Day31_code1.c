Q61: Search for an element in an array using linear search.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
3
Output 1:
Found at index 2

Input 2:
4
10 20 30 40
25
Output 2:
-1

*/
#include <stdio.h>
int main()
{
    int n, target, foundIndex = -1;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]); // Read each element into the array
    }

    printf("Enter the element to search for: ");
    scanf("%d", &target);

    // Perform linear search
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] == target) 
        {
            foundIndex = i; // Element found at index i
            break;
        }
    }

    if (foundIndex != -1) 
    {
        printf("Found at index %d\n", foundIndex);
    } 
    else 
    {
        printf("-1\n"); // Element not found
    }

    return 0;
}