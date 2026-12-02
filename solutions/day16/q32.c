/* Day 16 - Q32 */
#include <stdio.h>
int main(void){long long n,r=0,t;if(scanf("%lld",&n)!=1)return 1;t=n<0?-n:n;while(t){r=r*10+t%10;t/=10;}puts(r==(n<0?-n:n)?"Palindrome":"Not palindrome");return 0;}
