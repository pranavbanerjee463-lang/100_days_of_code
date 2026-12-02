/* Day 28 - Q55: primes from 1 through n */
#include <stdio.h>
int main(void) { int n; if(scanf("%d",&n)!=1)return 1; int first=1;for(int x=2;x<=n;++x){int prime=1;for(int d=2;d<=x/d;++d)if(x%d==0){prime=0;break;}if(prime){printf("%s%d",first?"":" ",x);first=0;}}putchar('\n');return 0; }
