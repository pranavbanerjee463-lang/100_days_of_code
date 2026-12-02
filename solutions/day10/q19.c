/* Day 10 - Q19 */
#include <stdio.h>
int main(void){double a,b,c;if(scanf("%lf %lf %lf",&a,&b,&c)!=3)return 1;if(a+b<=c||a+c<=b||b+c<=a){puts("Invalid triangle");return 0;}puts(a==b&&b==c?"Equilateral":(a==b||b==c||a==c?"Isosceles":"Scalene"));return 0;}
