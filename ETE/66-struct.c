#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[5];
    int max = 0;

    // Input student details
    for (int i = 0; i < 5; i++)
    {
        printf("Enter roll, name and marks: ");
        scanf("%d %s %f", &s[i].roll,
              s[i].name, &s[i].marks);
    }

    // Display student details
    printf("\nStudent Details:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d %s %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    // Find highest marks
    for (int i = 1; i < 5; i++)
    {
        if (s[i].marks > s[max].marks)//! focus here
            max = i;
    }

    printf("\nStudent with Highest Marks:\n");
    printf("Roll: %d\n", s[max].roll);
    printf("Name: %s\n", s[max].name);
    printf("Marks: %.2f\n", s[max].marks);

    return 0;
}