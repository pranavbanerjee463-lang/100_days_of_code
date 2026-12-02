/* Day 12 - Q23 */
#include <stdio.h>
int main(void){int d;if(scanf("%d",&d)!=1||d<0)return 1;if(d>30){puts("Membership Cancelled");return 0;}int fine=0;if(d>0)fine+=d>5?10:d*2;if(d>5)fine+=(d>10?20:(d-5)*4);if(d>10)fine+=(d-10)*6;printf("Fine ₹%d\n",fine);return 0;}
