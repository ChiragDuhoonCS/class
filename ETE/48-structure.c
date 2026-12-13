
#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s1 = {101, "Rahul", 85.5};

    struct Student *ptr; //! JUST SEE HERE
    ptr = &s1;

    // Using dot operator
    printf("Using Dot Operator:\n");
    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    // Using arrow operator
    printf("\nUsing Arrow Operator:\n");
    printf("Roll: %d\n", ptr->roll);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
