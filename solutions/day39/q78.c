/* Q78: main diagonal sum of a square matrix. */
#include <stdio.h>
int main(void){int r,c,x;long long s=0;if(scanf("%d%d",&r,&c)!=2||r<1||c<1)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++){if(scanf("%d",&x)!=1)return 1;if(i==j)s+=x;}printf("%lld\n",s);return 0;}
