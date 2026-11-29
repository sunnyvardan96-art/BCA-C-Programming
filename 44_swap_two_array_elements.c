/* Practical 44: Swap two array elements */
#include <stdio.h>
int main(void) {
    int n,a[100],i,j,t; printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int k=0;k<n;k++)scanf("%d",&a[k]);
    printf("Enter two indices (0-based): ");scanf("%d%d",&i,&j);
    if(i<0||i>=n||j<0||j>=n){puts("Invalid index");return 1;}
    t=a[i];a[i]=a[j];a[j]=t;
    for(int k=0;k<n;k++)printf("%d ",a[k]);puts("");return 0;
}
