/* Q62: reverse array in place. */
#include <stdio.h>
int main(void){int n,a[10000];if(scanf("%d",&n)!=1||n<0||n>10000)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;for(int i=0,j=n-1;i<j;i++,j--){int t=a[i];a[i]=a[j];a[j]=t;}for(int i=0;i<n;i++)printf("%s%d",i?" ":"",a[i]);putchar('\n');return 0;}
