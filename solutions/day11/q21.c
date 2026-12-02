/* Day 11 - Q21 */
#include <stdio.h>
int main(void){int m;if(scanf("%d",&m)!=1)return 1;if(m<1||m>12){puts("Invalid month");return 0;}if(m==2)puts("February, 28 days");else if(m==4||m==6||m==9||m==11)printf("%s, 30 days\n",(const char*[12]){"January","February","March","April","May","June","July","August","September","October","November","December"}[m-1]);else printf("%s, 31 days\n",(const char*[12]){"January","February","March","April","May","June","July","August","September","October","November","December"}[m-1]);return 0;}
