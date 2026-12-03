// to check whether a year is leap year or not
#include <stdio.h>
int main() {
    int n;
    printf("enter any year:");
    scanf("%d" , &n);

    if((n%4==0 && n%100!=0 )|| (n%400==0)) {


    
    printf("its a leap year");
    }
    

    else {
        printf("its not a leap year.");
    }
    return 0;
}