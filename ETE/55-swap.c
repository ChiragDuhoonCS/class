
#include <stdio.h>

int main()
{
    int x, y, temp;

    x = 5;
    y = 2;

    temp = x;
    x = y;
    y = temp;

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}
