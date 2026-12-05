// take two integers as input and determine whether they lie on x axis or y axis.
#include <stdio.h>
int main () {
    int x , y;
    printf("enter coordinates:");
    scanf("%d %d" , &x , &y);

    if (x==0 && y==0)
    printf("it lies on origin.");
    else if (x==0)
    printf("it lies on y axis");
    else
    printf("it lies on x axis");
    return 0;
}