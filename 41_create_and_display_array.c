/* Practical 41: Create and display array */
#include <stdio.h>
int main(void) {
    int n,a[100]; printf("Enter array size (1-100): "); scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++){printf("a[%d] = ",i);scanf("%d",&a[i]);}
    for(int i=0;i<n;i++)printf("%d ",a[i]); printf("\n"); return 0;
}
