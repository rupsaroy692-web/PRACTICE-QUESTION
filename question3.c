//to take input of a number and check whether its three digit number or not.
#include <stdio.h>
int main () {
    int n;
    printf("enter a number:");
    scanf("%d" , &n);

    if (n<1000 && n>99) {
        printf("the number is three digit number");
    }
    else {
        printf("its not a three digit number");
    }
    return 0;
}