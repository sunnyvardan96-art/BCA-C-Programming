/* Practical 37: Sum 1/1!+1/2!+...+1/n! */
#include <stdio.h>
int main(void) {
    int n; double sum=0; unsigned long long fact=1;
    printf("Enter n (0-20): "); scanf("%d",&n);
    if(n<0||n>20){puts("Input out of supported range");return 0;}
    for(int i=1;i<=n;i++){fact*=i; sum+=1.0/fact;}
    printf("Sum = %.8f\n",sum); return 0;
}
