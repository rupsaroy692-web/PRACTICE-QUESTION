//take input of age of ram , shyam and ajay and determine the youngest of them .
#include <stdio.h>
int main () {
    int ram , shyam , ajay;
    printf("enter the age of ram:");
    scanf("%d" , &ram);
    printf("enter the age of shyam:");
    scanf("%d" , &shyam);
    printf("enter the age of ajay:");
    scanf("%d" , &ajay);

    if (ram>shyam && ram>ajay) {
        printf("ram is eldest");
    }
    else if (shyam>ram && shyam>ajay) {
        printf("shyam is eldest.");
    }
    else {
        printf("ajay is eldest.");
    }
    return 0;
}