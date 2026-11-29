/* Practical 25: Smallest of two numbers */
#include <stdio.h>
int main(void) {
    int a,b; printf("Enter two numbers: "); scanf("%d%d",&a,&b);
    printf("Smallest = %d\n",a<b?a:b); return 0;
}
