/* Practical 47: Minimum in array */
#include <stdio.h>
int main(void) {
    int n,a[100]; printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    int min=a[0];for(int i=1;i<n;i++)if(a[i]<min)min=a[i];
    printf("Minimum = %d\n",min);return 0;
}
