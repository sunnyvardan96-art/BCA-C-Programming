/* Practical 22: Check equality of two numbers */
#include <stdio.h>
int main(void) {
    double a,b; printf("Enter two numbers: "); scanf("%lf%lf",&a,&b);
    puts(a==b ? "Numbers are equal" : "Numbers are not equal");
    return 0;
}
