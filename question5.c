//take integer as input and check whether its divisible by 5 or 3 or not .
#include <stdio.h>
int main () {
    int n ;
    printf("enter a number:");
    scanf("%d" , &n);
    if (n%3==0 || n%5==0) {
        printf("its divisible");
    }
    else {
        printf("its not divisible");
    }
    return 0;
}