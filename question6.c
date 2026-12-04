//to take input of three integers and check which pone is greatest of them.
#include <stdio.h>
int main() {
    int a , b , c;
    printf("enter three integers:");
    scanf("%d %d %d" , &a , &b, &c);

    if (a>b && a>c) {
        printf("%d is greatest." , a);
    }
    else if (b>a && b>c) {
        printf("%d is greatest." , b);
    }
    else {
        printf("%d is greatest." , c);
    }
    return 0;
}