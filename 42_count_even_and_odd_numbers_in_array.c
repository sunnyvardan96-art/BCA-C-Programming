/* Practical 42: Count even and odd numbers in array */
#include <stdio.h>
int main(void) {
    int n,a[100],even=0,odd=0; printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++){scanf("%d",&a[i]);if(a[i]%2==0)even++;else odd++;}
    printf("Even = %d, Odd = %d\n",even,odd);return 0;
}
