//take positive integer and check whether its divisible by 3 and 5 or not .
#include <stdio.h>
int main () {
    int n ;
    printf("enter a number:");
    scanf("%d" , &n);

    if (n%3==0 && n%5==0) {
        printf("its divisible");
    }
    else {
        printf("its not divisble ");
    }
    return 0;
}