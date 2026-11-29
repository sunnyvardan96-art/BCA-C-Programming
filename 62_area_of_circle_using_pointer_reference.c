/* Practical 62: Area of circle using pointer/reference */
#include <stdio.h>
#define PI 3.141592653589793
void circleArea(double radius,double *area){*area=PI*radius*radius;}
int main(void) {
    double r,area;printf("Enter radius: ");scanf("%lf",&r);
    circleArea(r,&area);printf("Radius = %.2f, Area = %.2f\n",r,area);
    return 0;
}
