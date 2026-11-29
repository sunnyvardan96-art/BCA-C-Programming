/* Practical 52: Diagonal elements of matrix */
#include <stdio.h>
int main(void) {
    int n,a[10][10];printf("Enter square matrix order (max 10): ");scanf("%d",&n);
    if(n<1||n>10)return 1;
    for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);
    printf("Main diagonal: ");for(int i=0;i<n;i++)printf("%d ",a[i][i]);puts("");
    return 0;
}
