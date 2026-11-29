/* Practical 26: Smallest of three numbers */
#include <stdio.h>
int main(void) {
    int a,b,c; printf("Enter three numbers: "); scanf("%d%d%d",&a,&b,&c);
    int m=a; if(b<m)m=b; if(c<m)m=c;
    printf("Smallest = %d\n",m); return 0;
}
