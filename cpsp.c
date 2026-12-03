//input cost price and selling price and determine whether the seller has made profit or loss . and how much profit or loss he incurred.
#include <stdio.h>
int main () {
    int cp , sp , n;
    printf("enter the cost price and selling price:");
    scanf("%d %d" , &cp , &sp);

    if (cp<sp) {
        printf("profit\n");
        printf("the profit is: %d" , sp-cp);
    }
    else if (cp==sp) {
        printf("no profit or loss made.");
    } 
    else {
        printf("loss\n");
        printf("the loss is:%d" , cp-sp);
    }
    return 0;
}