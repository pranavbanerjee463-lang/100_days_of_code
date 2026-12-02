/* Day 11 - Q22 */
#include <stdio.h>
int main(void){double cp,sp;if(scanf("%lf %lf",&cp,&sp)!=2||cp==0)return 1;if(sp>cp)printf("Profit %.10g%%\n",(sp-cp)*100/cp);else if(sp<cp)printf("Loss %.10g%%\n",(cp-sp)*100/cp);else puts("No Profit No Loss");return 0;}
