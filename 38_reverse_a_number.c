/* Practical 38: Reverse a number */
#include <stdio.h>
int main(void) {
    int n, rev=0; printf("Enter number: "); scanf("%d",&n);
    int sign=n<0?-1:1; n=n<0?-n:n;
    while(n){rev=rev*10+n%10;n/=10;}
    printf("Reverse = %d\n",sign*rev); return 0;
}
