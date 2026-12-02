/* Day 10 - Q20 */
#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 1;const char*nms[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};puts(n>=1&&n<=7?nms[n-1]:"Invalid day");return 0;}
