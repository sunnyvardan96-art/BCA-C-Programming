/* Practical 61: Swap using call by value and call by reference */
#include <stdio.h>
void swapValue(int a,int b){int t=a;a=b;b=t;printf("Inside call-by-value: %d %d\n",a,b);}
void swapReference(int *a,int *b){int t=*a;*a=*b;*b=t;}
int main(void) {
    int a,b;printf("Enter two numbers: ");scanf("%d%d",&a,&b);
    swapValue(a,b);printf("After call-by-value: %d %d\n",a,b);
    swapReference(&a,&b);printf("After call-by-reference: %d %d\n",a,b);
    return 0;
}
