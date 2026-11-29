/* Practical 10: Reverse a number */
#include <stdio.h>
int main(void) {
    int n, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int sign = n < 0 ? -1 : 1;
    n = n < 0 ? -n : n;
    while (n) { reverse = reverse*10 + n%10; n /= 10; }
    printf("Reverse = %d\n", sign*reverse);
    return 0;
}
