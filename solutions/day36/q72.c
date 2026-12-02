/* Q72: sum all matrix entries. */
#include <stdio.h>
int main(void){int r,c,x;long long sum=0;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>1000||c>1000)return 1;for(int i=0;i<r*c;i++){if(scanf("%d",&x)!=1)return 1;sum+=x;}printf("%lld\n",sum);return 0;}
