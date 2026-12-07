#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s;

    printf("enter the roll number: ");
    scanf("%d", &s.roll);

    printf("enter the name of student: ");
    scanf("%d", &s.name);

    printf("enter marks: ");
    scanf("%d", &s.marks);

    printf("\nStudent details");
    printf("%d\n", s.roll);
    printf("%s\n", s.name);
    printf("%.2f\n", s.marks);
    return 0;
}