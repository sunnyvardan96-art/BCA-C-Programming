/* Practical 5: Area of right angle triangle */
#include <stdio.h>
int main(void) {
    double base, height;
    printf("Enter base and height: ");
    scanf("%lf%lf", &base, &height);
    printf("Area = %.2f\n", 0.5*base*height);
    return 0;
}
