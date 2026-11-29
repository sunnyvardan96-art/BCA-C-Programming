/* Practical 33: Sum 2+4+6+... */
#include <stdio.h>
int main(void) {
    int n; long long sum=0; printf("How many even terms? "); scanf("%d",&n);
    for(int i=2,k=0;k<n;i+=2,k++) sum+=i;
    printf("Sum = %lld\n",sum); return 0;
}
