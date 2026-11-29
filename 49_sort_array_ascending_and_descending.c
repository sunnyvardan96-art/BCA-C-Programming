/* Practical 49: Sort array ascending and descending */
#include <stdio.h>
int main(void) {
    int n,a[100];printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=0;i<n-1;i++)for(int j=0;j<n-1-i;j++)if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;}
    printf("Ascending: ");for(int i=0;i<n;i++)printf("%d ",a[i]);
    printf("\nDescending: ");for(int i=n-1;i>=0;i--)printf("%d ",a[i]);puts("");return 0;
}
