/*
Q144: Define a Student structure and write a function that accepts a
structure as a parameter and prints its members.
*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll;
    float marks;
};

void printStudent(struct Student student) {
    printf("Name: %s | Roll: %d | Marks: %g\n",
           student.name, student.roll, student.marks);
}

int main(void) {
    struct Student student;

    if (scanf("%99s %d %f",
              student.name, &student.roll, &student.marks) != 3) {
        return 1;
    }

    printStudent(student);

    return 0;
}
