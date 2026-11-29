/* Practical 59: Copy 3x3 matrix */
#include <stdio.h>
int main(void) {
    int a[3][3],b[3][3];puts("Enter matrix A:");
    for(int i=0;i<3;i++)for(int j=0;j<3;j++)scanf("%d",&a[i][j]);
    for(int i=0;i<3;i++)for(int j=0;j<3;j++)b[i][j]=a[i][j];
    puts("Copied matrix B:");
    for(int i=0;i<3;i++){for(int j=0;j<3;j++)printf("%d ",b[i][j]);puts("");}
    return 0;
}
