/* Day 05 - Q09 */
#include <stdio.h>
#include <math.h>
int main(void){double p,r,t; if(scanf("%lf %lf %lf",&p,&r,&t)!=3)return 1; double si=p*r*t/100.0,ci=p*pow(1+r/100.0,t)-p; printf("Simple Interest=%.10g, Compound Interest=%.10g\n",si,ci); return 0;}
