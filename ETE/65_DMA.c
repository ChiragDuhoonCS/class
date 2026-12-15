/*Q65. Design a C program that dynamically allocates memory for N integers using malloc() or calloc(),
accepts values, resizes the memory using realloc(), displays the values, and releases memory using
free(). Include allocation-failure checks.*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, *temp;
    int n, new_n, i;

    // Accept number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory using malloc()
    ptr = (int *)malloc(n * sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    // Accept values
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Resize memory using realloc()
    printf("Enter new size: ");
    scanf("%d", &new_n);

    temp = (int *)realloc(ptr, new_n * sizeof(int));

    if(temp == NULL)
    {
        printf("Memory reallocation failed!");
        free(ptr);
        return 1;
    }

    ptr = temp;

    // Accept additional values if size increases
    if(new_n > n)
    {
        printf("Enter %d additional integers:\n", new_n - n);

        for(i = n; i < new_n; i++)
        {
            scanf("%d", &ptr[i]);
        }
    }

    // Display elements
    printf("Array elements are:\n");
    for(i = 0; i < new_n; i++)
    {
        printf("%d ", ptr[i]);
    }

    // Release memory
    free(ptr);
    ptr = NULL;

    return 0;
}