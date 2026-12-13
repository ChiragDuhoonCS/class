#include<stdio.h>

    int fact(int n){
        if (n==0 || n==1){ //!base condition
            return 1;
        }
        return n*fact(n-1);
    }


    int main(void){
        int n;
    printf("Whats N: ");
    scanf("%d", &n);

    printf("%d",fact(n));
    return 0;

    }
