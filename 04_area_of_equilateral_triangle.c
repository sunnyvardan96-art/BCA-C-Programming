/* Practical 4: Area of equilateral triangle */
#include <stdio.h>
#include <math.h>
int main(void) {
    double side;
    printf("Enter side: ");
    scanf("%lf", &side);
    printf("Area = %.2f\n", (sqrt(3.0)/4.0)*side*side);
    return 0;
}
