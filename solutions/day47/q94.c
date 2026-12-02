/* Q94: print longest whitespace-separated word; ties keep the first. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;int best=0,start=0;for(int i=0;;i++){if(!s[i]||isspace((unsigned char)s[i])){if(i-start>best)best=i-start;if(!s[i])break;start=i+1;}}if(!best){putchar('\n');return 0;}int end=0;for(int i=0;s[i];){while(isspace((unsigned char)s[i]))i++;int st=i;while(s[i]&&!isspace((unsigned char)s[i]))i++;if(i-st==best){end=st;break;}}for(int i=0;i<best;i++)putchar(s[end+i]);putchar('\n');return 0;}
