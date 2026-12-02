/* Q97: print initials of every whitespace-separated name part. */
#include <stdio.h>
#include <ctype.h>
int main(void){char s[1000];if(!fgets(s,sizeof s,stdin))return 1;int start=1;for(int i=0;s[i]&&s[i]!='\n';i++){if(isspace((unsigned char)s[i]))start=1;else{if(start)printf("%c.",s[i]);start=0;}}putchar('\n');return 0;}
