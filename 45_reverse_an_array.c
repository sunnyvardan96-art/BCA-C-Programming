/* Practical 45: Reverse an array */
#include <stdio.h>
int main(void) {
    int n,a[100]; printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=n-1;i>=0;i--)printf("%d ",a[i]);puts("");return 0;
}
