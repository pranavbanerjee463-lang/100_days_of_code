/* Day 13 - Q25 */
#include <stdio.h>
int main(void){double a,b;char op;if(scanf("%lf %lf %c",&a,&b,&op)!=3)return 1;switch(op){case '+':printf("%.10g\n",a+b);break;case '-':printf("%.10g\n",a-b);break;case '*':printf("%.10g\n",a*b);break;case '/':if(b==0)return 1;printf("%.10g\n",a/b);break;case '%':printf("%.10g\n",(double)((long long)a%(long long)b));break;default:return 1;}return 0;}
