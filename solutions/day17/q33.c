/* Day 17 - Q33 */
#include <stdio.h>
int main(void){int n,t,s=0;if(scanf("%d",&n)!=1||n<0)return 1;t=n;while(t){int d=t%10,p=1;for(int i=0;i<3;i++)p*=d;s+=p;t/=10;}puts(s==n?"Armstrong":"Not Armstrong");return 0;}
