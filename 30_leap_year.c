/* Practical 30: Leap year */
#include <stdio.h>
int main(void) {
    int y; printf("Enter year: "); scanf("%d",&y);
    puts((y%400==0||(y%4==0&&y%100!=0))?"Leap year":"Not a leap year");
    return 0;
}
