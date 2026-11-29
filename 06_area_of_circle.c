/* Practical 6: Area of circle */
#include <stdio.h>
#define PI 3.141592653589793
int main(void) {
    double r;
    printf("Enter radius: ");
    scanf("%lf", &r);
    printf("Area = %.2f\n", PI*r*r);
    return 0;
}
