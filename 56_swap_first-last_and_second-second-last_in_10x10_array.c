/* Practical 56: Swap first-last and second-second-last in 10x10 array */
#include <stdio.h>
int main(void) {
    int a[10][10];puts("Enter 100 values:");
    for(int i=0;i<10;i++)for(int j=0;j<10;j++)scanf("%d",&a[i][j]);
    int t=a[0][0];a[0][0]=a[9][9];a[9][9]=t;
    t=a[0][1];a[0][1]=a[9][8];a[9][8]=t;
    puts("Updated array:");
    for(int i=0;i<10;i++){for(int j=0;j<10;j++)printf("%d ",a[i][j]);puts("");}
    return 0;
}
