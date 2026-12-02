/* Day 18 - Q36 */
#include <stdio.h>
int main(void){long long a,b;if(scanf("%lld %lld",&a,&b)!=2)return 1;if(a<0)a=-a;if(b<0)b=-b;while(b){long long r=a%b;a=b;b=r;}printf("%lld\n",a);return 0;}
