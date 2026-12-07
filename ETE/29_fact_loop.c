#include<stdio.h>

int main(){
    int n,factorial = 1;
    printf("Whats N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }
    
    printf("%d Factorial of is %d", n,factorial);
    return 0;
}