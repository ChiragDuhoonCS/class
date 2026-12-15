#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a, b;

    if (argc != 3)
    {
        printf("Enter two numbers");
        return 1;
    }

    a = atoi(argv[1]);
    b = atoi(argv[2]);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
        printf("Division = %d\n", a / b);
    else
        printf("Division not possible");

    return 0;
}