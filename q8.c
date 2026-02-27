#include <stdio.h>

struct Student {
    char studentName[50];
    char rollNo[20];
    float totalMarks;
};

int main() {
    struct Student s;

    printf("Enter name: ");
    scanf("%s", s.studentName);

    printf("Enter roll number: ");
    scanf("%s", s.rollNo);

    printf("Enter total marks: ");
    scanf("%f", &s.totalMarks);

    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.studentName);
    printf("Roll No: %s\n", s.rollNo);
    printf("Total Marks: %.2f\n", s.totalMarks);

    return 0;
}