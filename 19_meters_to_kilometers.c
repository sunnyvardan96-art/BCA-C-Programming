/* Practical 19: Meters to kilometers */
#include <stdio.h>
int main(void) {
    double meters;
    printf("Enter distance in meters: "); scanf("%lf",&meters);
    printf("Distance = %.3f km\n",meters/1000.0);
    return 0;
}
