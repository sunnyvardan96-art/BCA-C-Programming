/* Practical 51: Matrix addition subtraction multiplication division */
#include <stdio.h>
int main(void) {
    int r,c,a[10][10],b[10][10];printf("Enter rows and columns (max 10): ");scanf("%d%d",&r,&c);
    if(r<1||r>10||c<1||c>10)return 1;
    puts("Enter matrix A:");for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);
    puts("Enter matrix B:");for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&b[i][j]);
    puts("A+B | A-B | A*B (element-wise product) | A/B (element-wise quotient):");
    for(int i=0;i<r;i++){for(int j=0;j<c;j++){
        if(b[i][j]==0)printf("(%d,%d, %d, undefined) ",a[i][j]+b[i][j],a[i][j]-b[i][j],a[i][j]*b[i][j]);
        else printf("(%d,%d,%d,%.2f) ",a[i][j]+b[i][j],a[i][j]-b[i][j],a[i][j]*b[i][j],(double)a[i][j]/b[i][j]);
    }puts("");}return 0;
}
