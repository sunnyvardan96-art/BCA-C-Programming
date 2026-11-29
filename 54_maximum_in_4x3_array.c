/* Practical 54: Maximum in 4x3 array */
#include <stdio.h>
int main(void) {
    int a[4][3],max;puts("Enter 12 values:");
    for(int i=0;i<4;i++)for(int j=0;j<3;j++)scanf("%d",&a[i][j]);
    max=a[0][0];for(int i=0;i<4;i++)for(int j=0;j<3;j++)if(a[i][j]>max)max=a[i][j];
    printf("Maximum = %d\n",max);return 0;
}
