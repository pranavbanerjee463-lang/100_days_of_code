/* Day 15 - Q30 */
#include <stdio.h>
int main(void){long long n,r=0;if(scanf("%lld",&n)!=1)return 1;if(n<0){putchar('-');n=-n;}while(n){r=r*10+n%10;n/=10;}printf("%lld\n",r);return 0;}
