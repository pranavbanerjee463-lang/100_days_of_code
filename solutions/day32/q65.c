/* Q65: binary search in sorted input; report zero-based index. */
#include <stdio.h>
int main(void){int n,a[10000],key;if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;if(scanf("%d",&key)!=1)return 1;int l=0,r=n-1;while(l<=r){int m=l+(r-l)/2;if(a[m]==key){printf("Found at index %d\n",m);return 0;}if(a[m]<key)l=m+1;else r=m-1;}puts("-1");return 0;}
