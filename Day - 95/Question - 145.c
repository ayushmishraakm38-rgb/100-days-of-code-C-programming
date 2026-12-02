/*
Q145: Write a function that returns the structure containing the top
student's details.
*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll;
    float marks;
};

struct Student findTopStudent(struct Student students[], int count) {
    int topIndex = 0;

    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    return students[topIndex];
}

int main(void) {
    int count;
    struct Student students[100];

    if (scanf("%d", &count) != 1 || count < 1 || count > 100) {
        return 1;
    }

    for (int i = 0; i < count; i++) {
        if (scanf("%99s %d %f",
                  students[i].name,
                  &students[i].roll,
                  &students[i].marks) != 3) {
            return 1;
        }
    }

    struct Student topStudent = findTopStudent(students, count);

    printf("Top Student: %s | Roll: %d | Marks: %g\n",
           topStudent.name, topStudent.roll, topStudent.marks);

    return 0;
}
