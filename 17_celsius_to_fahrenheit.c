/* Practical 17: Celsius to Fahrenheit */
#include <stdio.h>
int main(void) {
    double c;
    printf("Enter temperature in Celsius: "); scanf("%lf",&c);
    printf("Fahrenheit = %.2f\n", (c*9.0/5.0)+32);
    return 0;
}
