/* Practical 63: Area of rectangle using call by reference */
#include <stdio.h>
void rectangleArea(double length,double width,double *area){*area=length*width;}
int main(void) {
    double l,w,area;printf("Enter length and width: ");scanf("%lf%lf",&l,&w);
    rectangleArea(l,w,&area);printf("Area = %.2f\n",area);return 0;
}
