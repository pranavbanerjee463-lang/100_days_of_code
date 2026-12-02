/* Day 08 - Q16 */
#include <stdio.h>
int main(void){double a,b,c; if(scanf("%lf %lf %lf",&a,&b,&c)!=3)return 1; double m=a>b?(a>c?a:c):(b>c?b:c); printf("Largest is %.10g\n",m); return 0;}
