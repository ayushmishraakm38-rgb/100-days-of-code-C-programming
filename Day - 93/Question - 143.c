/*
Q143: Read student details and print the student with the highest marks.

Input format: Enter the number of students, followed by each student's
name, roll number, and marks. Names should not contain spaces.
*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll;
    float marks;
};

int main(void) {
    int n;
    struct Student students[100];

    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %f",
                  students[i].name,
                  &students[i].roll,
                  &students[i].marks) != 3) {
            return 1;
        }
    }

    int topper = 0;

    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[topper].marks) {
            topper = i;
        }
    }

    printf("Topper: %s (Marks: %g)\n",
           students[topper].name,
           students[topper].marks);

    return 0;
}
