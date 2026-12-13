#include <stdio.h>
int main(){
    int arr[] = {2,4,56,8,73,35};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        printf("a[%d] = %d and *(a+%d) = %d",i , arr[i],i,*(arr+i));
        printf("\n");
    }
    return 0;
    
}