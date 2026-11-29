/* Practical 24: Largest of three numbers */
#include <stdio.h>
int main(void) {
    int a,b,c; printf("Enter three numbers: "); scanf("%d%d%d",&a,&b,&c);
    int m=a; if(b>m)m=b; if(c>m)m=c;
    printf("Largest = %d\n",m); return 0;
}
