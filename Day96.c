Q146: Create Employee structure with nested Date structure for joining date and print details.

/*
Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

*/
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[100];
    int id;
    struct Date joining_date;
};

void printEmployee(struct Employee emp) {
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%d\n", emp.name, emp.id, emp.joining_date.day, emp.joining_date.month, emp.joining_date.year);
}

int main() {
    struct Employee emp;

    printf("Enter employee's name: ");
    scanf("%s", emp.name);

    printf("Enter employee's ID: ");
    scanf("%d", &emp.id);

    printf("Enter employee's joining date (day month year): ");
    scanf("%d %d %d", &emp.joining_date.day, &emp.joining_date.month, &emp.joining_date.year);

    printEmployee(emp);

    return 0;
}