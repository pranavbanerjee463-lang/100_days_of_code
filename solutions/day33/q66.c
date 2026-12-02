/* Q66: insert a value into ascending array. */
#include <stdio.h>
int main(void){int n,a[10001],x;if(scanf("%d",&n)!=1||n<0||n>=10000)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;if(scanf("%d",&x)!=1)return 1;int p=0;while(p<n&&a[p]<x)p++;for(int i=n;i>p;i--)a[i]=a[i-1];a[p]=x;for(int i=0;i<=n;i++)printf("%s%d",i?" ":"",a[i]);putchar('\n');return 0;}
