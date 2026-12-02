/* Q91: remove English vowels from a line. */
#include <stdio.h>
#include <ctype.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++){int c=tolower((unsigned char)s[i]);if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u')putchar(s[i]);}putchar('\n');return 0;}
