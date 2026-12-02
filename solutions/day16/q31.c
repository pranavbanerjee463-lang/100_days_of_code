/* Day 16 - Q31 */
#include <stdio.h>
int main(void){unsigned int n;if(scanf("%u",&n)!=1)return 1;if(n==0){puts("0");return 0;}char s[65];int i=0;while(n){s[i++]=(char)('0'+n%2);n/=2;}while(i--)putchar(s[i]);putchar('\n');return 0;}
