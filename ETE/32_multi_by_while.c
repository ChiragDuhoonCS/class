#include<stdio.h>

int main(){
    int a;
    int n = 1;
    printf("Whats A: ");
    scanf("%d", &a);

    while (n<11)
    {
        printf("%d * %d is %d \n",a,n, n*a);
        n++;
    }

    return 0;
    
}