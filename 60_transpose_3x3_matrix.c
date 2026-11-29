/* Practical 60: Transpose 3x3 matrix */
#include <stdio.h>
int main(void) {
    int a[3][3];puts("Enter 3x3 matrix:");
    for(int i=0;i<3;i++)for(int j=0;j<3;j++)scanf("%d",&a[i][j]);
    puts("Transpose:");
    for(int i=0;i<3;i++){for(int j=0;j<3;j++)printf("%d ",a[j][i]);puts("");}
    return 0;
}
