/*.  Create a C program that manages a one-dimensional integer array with operations
to insert an element at a specified position, delete an element, search for a value, and
display the array. Include boundary checks and explain the design.*/


#include <stdio.h>

int main()
{
    int arr[100], n, i, pos, value, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    do
    {
        printf("\n--- ARRAY MENU ---\n");
        printf("1. Insert Element\n");
        printf("2. Delete Element\n");
        printf("3. Search Element\n");
        printf("4. Display Array\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(n == 100)
                {
                    printf("Array is full!\n");
                    break;
                }

                printf("Enter position and value: ");
                scanf("%d%d", &pos, &value);

                if(pos < 1 || pos > n + 1)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for(i = n; i >= pos; i--)
                {
                    arr[i] = arr[i - 1];
                }

                arr[pos - 1] = value;
                n++;

                printf("Element inserted!\n");
                break;

            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);

                if(pos < 1 || pos > n)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for(i = pos - 1; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }

                n--;

                printf("Element deleted!\n");
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);

                for(i = 0; i < n; i++)
                {
                    if(arr[i] == value)
                    {
                        break;
                    }
                }

                if(i < n)
                    printf("Element found at position %d\n", i + 1);
                else
                    printf("Element not found!\n");

                break;

            case 4:
                printf("Array elements: ");

                for(i = 0; i < n; i++)
                {
                    printf("%d ", arr[i]);
                }

                printf("\n");
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}
