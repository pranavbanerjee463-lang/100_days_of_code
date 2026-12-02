/* Q64: most frequent decimal digit; ties use the first tied digit encountered left-to-right. */
#include <stdio.h>
int main(void){char s[10000];int count[10]={0},best=0,digit=-1;if(scanf("%9999s",s)!=1)return 1;for(int i=0;s[i];i++)if(s[i]>='0'&&s[i]<='9')count[s[i]-'0']++;for(int i=0;s[i];i++)if(s[i]>='0'&&s[i]<='9'&&count[s[i]-'0']>best){best=count[s[i]-'0'];digit=s[i]-'0';}if(digit<0)return 1;printf("%d\n",digit);return 0;}
