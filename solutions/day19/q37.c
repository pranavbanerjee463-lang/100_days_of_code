/* Day 19 - Q37 */
#include <stdio.h>
int main(void){long long a,b,x;if(scanf("%lld %lld",&a,&b)!=2)return 1;x=a;if(b<0)b=-b;if(a<0)a=-a;long long aa=a,bb=b;while(bb){long long r=aa%bb;aa=bb;bb=r;}printf("%lld\n",a/gcd_placeholder*b);
}
