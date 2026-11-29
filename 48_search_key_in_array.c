/* Practical 48: Search key in array */
#include <stdio.h>
int main(void) {
    int n,a[100],key,found=0;printf("Enter size: ");scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    printf("Enter key: ");scanf("%d",&key);
    for(int i=0;i<n;i++)if(a[i]==key){printf("Found at index %d\n",i);found=1;}
    if(!found)puts("Not found");return 0;
}
