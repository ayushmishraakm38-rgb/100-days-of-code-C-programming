/*
Q146: Create an Employee structure with a nested Date structure for the
joining date, then read and print the employee's details.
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
    struct Date joiningDate;
};

int main(void) {
    struct Employee employee;

    if (scanf("%99s %d %d %d %d",
              employee.name,
              &employee.id,
              &employee.joiningDate.day,
              &employee.joiningDate.month,
              &employee.joiningDate.year) != 5) {
        return 1;
    }

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           employee.name,
           employee.id,
           employee.joiningDate.day,
           employee.joiningDate.month,
           employee.joiningDate.year);

    return 0;
}
