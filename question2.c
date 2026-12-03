//to take length and breadth as input and compare whther area is greater then perimeter or not . 
#include<stdio.h>
int main() {
    int area , perimeter , l , b;
    printf("enter length and breadth:");
    scanf("%d %d" , &l , &b);
    area = l*b;
    perimeter = 2*(l+b);

    if (area>perimeter) {
        printf("area is larger then perimeter.");
    }
    else if (area==perimeter) {
        printf("area and perimeter is same. ");
    }
    else {
        printf("area is smaller thenperimeter.");
    }
    return 0;
}