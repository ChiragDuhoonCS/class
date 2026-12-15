#include<stdio.h>
#include<string.h>

int main(){
    char str[] = "Chirag";
    printf("length is %zu and size is %zu",strlen(str),sizeof(str)); //! size is 7 and len is 6
    return 0;
}