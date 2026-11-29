/* Practical 53: Operations on diagonal elements */
#include <stdio.h>
int main(void) {
    int n,a[10][10],sum=0,product=1;printf("Enter square matrix order (max 10): ");scanf("%d",&n);
    if(n<1||n>10)return 1;
    for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);
    for(int i=0;i<n;i++){sum+=a[i][i];product*=a[i][i];}
    printf("Diagonal sum = %d\nDiagonal product = %d\n",sum,product);return 0;
}
