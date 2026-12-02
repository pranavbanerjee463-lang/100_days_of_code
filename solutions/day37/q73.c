/* Q73: sum each matrix row. */
#include <stdio.h>
int main(void){int r,c,x;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>1000||c>1000)return 1;for(int i=0;i<r;i++){long long s=0;for(int j=0;j<c;j++){if(scanf("%d",&x)!=1)return 1;s+=x;}printf("%s%lld",i?" ":"",s);}putchar('\n');return 0;}
