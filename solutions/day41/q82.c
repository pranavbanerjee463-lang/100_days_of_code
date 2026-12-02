/* Q82: print each input character on its own line. */
#include <stdio.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++)printf("%c\n",s[i]);return 0;}
