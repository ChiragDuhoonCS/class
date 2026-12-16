#include<stdio.h>

int main(){
    int a,b,c;

    printf("Whats A: ");
    scanf("%d",&a);

    printf("Whats B: ");
    scanf("%d",&b);

    printf("Enter array: \n");   
    int arr[a][b];

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d",&arr[i][j]);
            printf("\n");
        }
        
    }

    int sum = 0;
     for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            sum += arr[i][j];
        }
        
    }

    printf("SUM: %d ", sum);
    return 0;
    

}