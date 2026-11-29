/* Practical 46: Maximum in array */
#include <stdio.h>
int main(void) {
    int n,a[100]; printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    int max=a[0];for(int i=1;i<n;i++)if(a[i]>max)max=a[i];
    printf("Maximum = %d\n",max);return 0;
}
