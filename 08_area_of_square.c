/* Practical 8: Area of square */
#include <stdio.h>
int main(void) {
    double side;
    printf("Enter side: ");
    scanf("%lf", &side);
    printf("Area = %.2f\n", side*side);
    return 0;
}
