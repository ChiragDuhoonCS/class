#include<stdio.h>
#include<string.h>

int main(){
    char string[] = "Hello World";
    char destination[30];

    snprintf(destination,sizeof(destination), "%s",string);
    printf("Copied Ans: %s",destination);
    return 0;
}