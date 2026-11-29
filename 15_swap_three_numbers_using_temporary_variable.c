/* Practical 15: Swap three numbers using temporary variable */
#include <stdio.h>
int main(void) {
    int a,b,c,t;
    printf("Enter a b c: "); scanf("%d%d%d",&a,&b,&c);
    t=a; a=b; b=c; c=t;
    printf("After cyclic swap: a=%d b=%d c=%d\n",a,b,c);
    return 0;
}
