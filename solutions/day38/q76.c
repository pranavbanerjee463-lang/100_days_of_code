/* Q76: test matrix symmetry. */
#include <stdio.h>
int main(void){int r,c,a[100][100],ok=1;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>100||c>100)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&a[i][j])!=1)return 1;if(r!=c)ok=0;else for(int i=0;i<r;i++)for(int j=i+1;j<c;j++)if(a[i][j]!=a[j][i])ok=0;puts(ok?"True":"False");return 0;}
