/* Practical 55: Maximum in 3x4 array */
#include <stdio.h>
int main(void) {
    int a[3][4],max;puts("Enter 12 values:");
    for(int i=0;i<3;i++)for(int j=0;j<4;j++)scanf("%d",&a[i][j]);
    max=a[0][0];for(int i=0;i<3;i++)for(int j=0;j<4;j++)if(a[i][j]>max)max=a[i][j];
    printf("Maximum = %d\n",max);return 0;
}
