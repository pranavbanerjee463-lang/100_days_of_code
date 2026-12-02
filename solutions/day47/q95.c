/* Q95: rotation check for two input lines. */
#include <stdio.h>
#include <string.h>
int main(void){char a[5000],b[5000],d[10000];if(!fgets(a,sizeof a,stdin)||!fgets(b,sizeof b,stdin))return 1;a[strcspn(a,"\n")]=0;b[strcspn(b,"\n")]=0;size_t n=strlen(a);if(n!=strlen(b)){puts("Not rotation");return 0;}strcpy(d,a);strcat(d,a);puts(strstr(d,b)?"Rotation":"Not rotation");return 0;}
