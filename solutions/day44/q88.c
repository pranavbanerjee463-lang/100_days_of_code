/* Q88: replace ASCII spaces with hyphens. */
#include <stdio.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++){if(s[i]==' ')s[i]='-';if(s[i]=='\n')break;}fputs(s,stdout);return 0;}
