/* Q89: first line is text, second line is character to count. */
#include <stdio.h>
#include <string.h>
int main(void){char s[10000],line[100];if(!fgets(s,sizeof s,stdin)||!fgets(line,sizeof line,stdin))return 1;int n=0;for(int i=0;s[i]&&s[i]!='\n';i++)if(s[i]==line[0])n++;printf("%d\n",n);return 0;}
