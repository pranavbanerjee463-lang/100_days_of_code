/* Day 08 - Q15 */
#include <stdio.h>
#include <ctype.h>
int main(void){char c; if(scanf(" %c",&c)!=1)return 1; if(isupper((unsigned char)c))puts("Uppercase alphabet");else if(islower((unsigned char)c))puts("Lowercase alphabet");else if(isdigit((unsigned char)c))puts("Digit");else puts("Special character"); return 0;}
