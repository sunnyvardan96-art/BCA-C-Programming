/* Practical 35: Factorial */
#include <stdio.h>
int main(void) {
    int n; unsigned long long f=1; printf("Enter non-negative integer (0-20): "); scanf("%d",&n);
    if(n<0||n>20) puts("Input out of supported range");
    else { for(int i=2;i<=n;i++) f*=i; printf("Factorial = %llu\n",f); }
    return 0;
}
