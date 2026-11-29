/* Practical 39: Power a^b */
#include <stdio.h>
int main(void) {
    double a; int b; double result=1;
    printf("Enter base and integer exponent: "); scanf("%lf%d",&a,&b);
    if(a==0&&b<0){puts("Undefined");return 0;}
    int exp=b<0?-b:b;
    for(int i=0;i<exp;i++) result*=a;
    if(b<0) result=1.0/result;
    printf("Result = %.6f\n",result); return 0;
}
