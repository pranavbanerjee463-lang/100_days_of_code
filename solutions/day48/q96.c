/* Q96: reverse characters in each word, preserving spaces and word order. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char s[10000];if(!fgets(s,sizeof s,stdin))return 1;int n=(int)strcspn(s,"\n");for(int i=0;i<n;){if(isspace((unsigned char)s[i])){putchar(s[i++]);continue;}int j=i;while(j<n&&!isspace((unsigned char)s[j]))j++;for(int k=j-1;k>=i;k--)putchar(s[k]);i=j;}putchar('\n');return 0;}
