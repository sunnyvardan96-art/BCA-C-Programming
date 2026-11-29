/* Practical 9: Sum of digits of a four-digit number */
#include <stdio.h>
int main(void) {
    int n, sum = 0;
    printf("Enter a four-digit number: ");
    scanf("%d", &n);
    n = n < 0 ? -n : n;
    while (n) { sum += n % 10; n /= 10; }
    printf("Sum of digits = %d\n", sum);
    return 0;
}
