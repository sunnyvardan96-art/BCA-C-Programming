/* Practical 14: Swap two numbers without third variable */
#include <stdio.h>
int main(void) {
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    a=a+b; b=a-b; a=a-b;
    printf("After swap: a=%d b=%d\n",a,b);
    return 0;
}
