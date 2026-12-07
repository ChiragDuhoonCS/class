#include<stdio.h>

int main(){
    int a,b,c;
    printf("Whats A: ");
    scanf("%d", &a);

    printf("Whats B: ");
    scanf("%d", &b);

    printf("Whats C: ");
    scanf("%d", &c);

    if(a >= b && a >= c){
        printf("%d is the largest number", a);

    }
    else if(b >= a && b >= c){
        printf("%d is the largest number", b);
    }
    else{
        printf("%d is the largest number", c);
    }
    return 0;

}