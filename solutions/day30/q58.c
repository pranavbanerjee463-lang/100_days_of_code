/* Q58: print maximum and minimum. */
#include <stdio.h>
int main(void){int n,x,lo,hi;if(scanf("%d",&n)!=1||n<1)return 1;if(scanf("%d",&x)!=1)return 1;lo=hi=x;for(int i=1;i<n;i++){if(scanf("%d",&x)!=1)return 1;if(x<lo)lo=x;if(x>hi)hi=x;}printf("Max=%d, Min=%d\n",hi,lo);return 0;}
