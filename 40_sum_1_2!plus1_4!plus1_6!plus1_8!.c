/* Practical 40: Sum 1/2!+1/4!+1/6!+1/8! */
#include <stdio.h>
int main(void) {
    double sum=0; unsigned long long fact=1;
    for(int i=1;i<=8;i++){fact*=i;if(i%2==0)sum+=1.0/fact;}
    printf("Sum = %.10f\n",sum); return 0;
}
