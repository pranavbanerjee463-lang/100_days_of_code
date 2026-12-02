/* Q90: toggle ASCII letter case. */
#include <stdio.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++){if(s[i]>='a'&&s[i]<='z')s[i]=(char)(s[i]-'a'+'A');else if(s[i]>='A'&&s[i]<='Z')s[i]=(char)(s[i]-'A'+'a');}fputs(s,stdout);return 0;}
