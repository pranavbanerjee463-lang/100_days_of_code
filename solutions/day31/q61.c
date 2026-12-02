/* Q61: linear search, zero-based index. */
#include <stdio.h>
int main(void){int n,a[10000],key;if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;if(scanf("%d",&key)!=1)return 1;for(int i=0;i<n;i++)if(a[i]==key){printf("Found at index %d\n",i);return 0;}puts("-1");return 0;}
