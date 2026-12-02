/* Q69: second-largest distinct element. */
#include <stdio.h>
#include <limits.h>
int main(void){int n,x,largest=INT_MIN,second=INT_MIN;if(scanf("%d",&n)!=1||n<2)return 1;for(int i=0;i<n;i++){if(scanf("%d",&x)!=1)return 1;if(x>largest){second=largest;largest=x;}else if(x<largest&&x>second)second=x;}if(second==INT_MIN){puts("No second largest");return 0;}printf("%d\n",second);return 0;}
