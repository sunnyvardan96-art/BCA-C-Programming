/* Practical 57: 7x5 binary array */
#include <stdio.h>
int main(void) {
    int a[7][5];puts("Enter 0 or 1 for each cell:");
    for(int i=0;i<7;i++)for(int j=0;j<5;j++){
        do { scanf("%d",&a[i][j]); if(a[i][j]!=0&&a[i][j]!=1)puts("Enter only 0 or 1:"); } while(a[i][j]!=0&&a[i][j]!=1);
    }
    for(int i=0;i<7;i++){for(int j=0;j<5;j++)printf("%d ",a[i][j]);puts("");}
    return 0;
}
