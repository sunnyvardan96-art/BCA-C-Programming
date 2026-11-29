/* Practical 34: Sum 1/1+1/2+...+1/n */
#include <stdio.h>
int main(void) {
    int n; double sum=0; printf("Enter n: "); scanf("%d",&n);
    for(int i=1;i<=n;i++) sum+=1.0/i;
    printf("Sum = %.6f\n",sum); return 0;
}
