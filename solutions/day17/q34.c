/* Day 17 - Q34 */
#include <stdio>
int main(void){int n;if(scanf("%d",&n)!=1||n<2){puts("Not prime");return 0;}int prime=1;for(int i=2;i*i<=n;i++)if(n%i==0){prime=0;break;}puts(prime?"Prime":"Not prime");return 0;}
