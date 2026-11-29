/* Practical 3: Area and circumference of circle */
#include <stdio.h>
#define PI 3.141592653589793
int main(void) {
    double r;
    printf("Enter radius: ");
    scanf("%lf", &r);
    printf("Area = %.2f\nCircumference = %.2f\n", PI*r*r, 2*PI*r);
    return 0;
}
