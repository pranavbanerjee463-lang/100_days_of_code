/* Q77: check whether main diagonal entries are distinct. */
#include <stdio.h>
int main(void){int r,c,a[100][100],ok=1;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>100||c>100)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&a[i][j])!=1)return 1;int n=r<c?r:c;for(int i=0;i<n;i++)for(int j=0;j<i;j++)if(a[i][i]==a[j][j])ok=0;puts(ok?"True":"False");return 0;}
