/* Practical 29: Roots of quadratic equation */
#include <stdio.h>
#include <math.h>
int main(void) {
    double a,b,c,d;
    printf("Enter coefficients a b c: "); scanf("%lf%lf%lf",&a,&b,&c);
    if(a==0) { puts("Not a quadratic equation (a must not be zero)."); return 0; }
    d=b*b-4*a*c;
    if(d>0) printf("Roots = %.2f and %.2f\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
    else if(d==0) printf("Equal roots = %.2f\n",-b/(2*a));
    else printf("Complex roots = %.2f + %.2fi and %.2f - %.2fi\n",-b/(2*a),sqrt(-d)/(2*a),-b/(2*a),sqrt(-d)/(2*a));
    return 0;
}
