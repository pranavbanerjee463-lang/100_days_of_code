/* Q98: initials for all names before the final surname; print surname in full. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char s[1000],*words[100];int n=0;if(!fgets(s,sizeof s,stdin))return 1;char *p=strtok(s," \t\r\n");while(p&&n<100){words[n++]=p;p=strtok(NULL," \t\r\n");}if(!n)return 1;for(int i=0;i<n-1;i++)printf("%c.",words[i][0]);if(n>1)putchar(' ');fputs(words[n-1],stdout);putchar('\n');return 0;}
