/* Day 12 - Q24 */
#include <stdio.h>
int main(void){int u;if(scanf("%d",&u)!=1||u<0)return 1;double bill=0;if(u>300)bill+=(u-300)*15,u=300;if(u>200)bill+=(u-200)*10,u=200;if(u>100)bill+=(u-100)*7,u=100;bill+=u*5;printf("Bill: ₹%.10g\n",bill);return 0;}
