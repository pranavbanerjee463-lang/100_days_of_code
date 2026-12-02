/* Q75: add two matrices. */
#include <stdio.h>
int main(void){int r,c,a[100][100],b[100][100];if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>100||c>100)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&a[i][j])!=1)return 1;int rb,cb;if(scanf("%d%d",&rb,&cb)!=2||rb!=r||cb!=c)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&b[i][j])!=1)return 1;for(int i=0;i<r;i++){for(int j=0;j<c;j++)printf("%s%d",j?" ":"",a[i][j]+b[i][j]);putchar('\n');}return 0;}
