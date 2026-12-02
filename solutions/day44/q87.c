/* Q87: count spaces, decimal digits, and non-alphanumeric non-space characters. */
#include <stdio.h>
#include <ctype.h>
int main(void){char s[10000];int spaces=0,digits=0,special=0;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++){unsigned char c=(unsigned char)s[i];if(c==' ')spaces++;else if(isdigit(c))digits++;else if(!isalnum(c))special++;}printf("Spaces=%d, Digits=%d, Special=%d\n",spaces,digits,special);return 0;}
