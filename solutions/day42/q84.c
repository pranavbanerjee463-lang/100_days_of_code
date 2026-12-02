/* Q84: convert lowercase ASCII letters to uppercase without conversion functions. */
#include <stdio.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')s[i]=(char)(s[i]-'a'+'A');fputs(s,stdout);return 0;}
