Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/
#include <stdio.h>
#include <string.h>
int main()
{
    int day, year;
    char month[10];
    printf("Enter the date (dd/mm/yyyy): ");
    scanf("%d/%s/%d", &day, month, &year);

    // Convert month number to name
    if (strcmp(month, "04") == 0)
    {
        strcpy(month, "Apr");
    }

    printf("Date in new format: %d-%s-%d\n", day, month, year);

    return 0;
}