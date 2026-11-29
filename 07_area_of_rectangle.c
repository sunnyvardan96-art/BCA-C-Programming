/* Practical 7: Area of rectangle */
#include <stdio.h>
int main(void) {
    double length, width;
    printf("Enter length and width: ");
    scanf("%lf%lf", &length, &width);
    printf("Area = %.2f\n", length*width);
    return 0;
}
