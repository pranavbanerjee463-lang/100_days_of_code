/* Q81: count characters without strlen. Reads one line. */
#include <stdio.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;int n=0;while(s[n]&&s[n]!='\n')n++;printf("%d\n",n);return 0;}
