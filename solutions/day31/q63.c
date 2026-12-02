/* Q63: concatenate two arrays. Input: n, n values, m, m values. */
#include <stdio.h>
int main(void){int n,m,a[20000],v;if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;if(scanf("%d",&m)!=1||m<0||m>10000)return 1;for(int i=0;i<m;i++)if(scanf("%d",&a[n+i])!=1)return 1;for(int i=0;i<n+m;i++)printf("%s%d",i?" ":"",a[i]);putchar('\n');(void)v;return 0;}
