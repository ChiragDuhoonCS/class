#include<stdio.h>

int main(){
    int n;
    int add = 0;
    float average = 0;
    printf("Whats N: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        add += arr[i];
    }
    printf("Addition: %d\n", add);

    printf("Average: %.2f", (float)add/n); //! see here we are typecasting the integer to float to get the average in decimal points.
    return 0;
    


    
    
}