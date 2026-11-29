/* Practical 32: Sum 1+3+5+... */
#include <stdio.h>
int main(void) {
    int n; long long sum=0; printf("How many odd terms? "); scanf("%d",&n);
    for(int i=1,k=0;k<n;i+=2,k++) sum+=i;
    printf("Sum = %lld\n",sum); return 0;
}
