/* Practical 16: Swap four numbers using temporary variable */
#include <stdio.h>
int main(void) {
    int a,b,c,d,t;
    printf("Enter a b c d: "); scanf("%d%d%d%d",&a,&b,&c,&d);
    t=a; a=b; b=c; c=d; d=t;
    printf("After cyclic swap: %d %d %d %d\n",a,b,c,d);
    return 0;
}
