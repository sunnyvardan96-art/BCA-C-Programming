/* Practical 58: Count zeros and ones in array */
#include <stdio.h>
int main(void) {
    int r,c,a[10][10],zeros=0,ones=0;printf("Enter rows and columns (max 10): ");scanf("%d%d",&r,&c);
    if(r<1||r>10||c<1||c>10)return 1;
    for(int i=0;i<r;i++)for(int j=0;j<c;j++){scanf("%d",&a[i][j]);if(a[i][j]==0)zeros++;else if(a[i][j]==1)ones++;}
    printf("Zeros = %d, Ones = %d\n",zeros,ones);return 0;
}
