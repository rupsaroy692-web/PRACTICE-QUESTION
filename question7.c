//take three sides and determine whether it can form triangle or not.
#include <stdio.h>
int main () {
    int a , b ,c;
    printf("enter three numbers:");
    scanf("%d %d %d" , &a , &b , &c);

    if (a+b>c && b+c>a && a+c>b ) {
        printf("it can form triangle");
    }
    else {
        printf("triangle cannot be formed");
    }
    return 0;
}