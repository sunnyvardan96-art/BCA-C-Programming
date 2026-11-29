/* Practical 18: Gross salary */
#include <stdio.h>
int main(void) {
    double basic, hra, da;
    printf("Enter basic salary, HRA and DA: ");
    scanf("%lf%lf%lf",&basic,&hra,&da);
    printf("Gross salary = %.2f\n",basic+hra+da);
    return 0;
}
