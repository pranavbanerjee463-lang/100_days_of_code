/* Q93: compare two lowercase input lines as anagrams. */
#include <stdio.h>
int main(void){char a[10000],b[10000];int f[256]={0};if(!fgets(a,sizeof a,stdin)||!fgets(b,sizeof b,stdin))return 1;for(int i=0;a[i]&&a[i]!='\n';i++)f[(unsigned char)a[i]]++;for(int i=0;b[i]&&b[i]!='\n';i++)f[(unsigned char)b[i]]--;for(int i=0;i<256;i++)if(f[i]){puts("Not anagrams");return 0;}puts("Anagrams");return 0;}
