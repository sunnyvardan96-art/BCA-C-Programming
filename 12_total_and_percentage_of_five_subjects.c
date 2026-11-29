/* Practical 12: Total and percentage of five subjects */
#include <stdio.h>
int main(void) {
    float marks[5], total = 0;
    for (int i=0; i<5; i++) {
        printf("Enter marks of subject %d (out of 100): ", i+1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    printf("Total = %.2f/500\nPercentage = %.2f%%\n", total, total/5.0);
    return 0;
}
