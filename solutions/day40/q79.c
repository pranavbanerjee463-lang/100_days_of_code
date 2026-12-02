/* Q79: diagonal traversal, alternating direction by diagonal. */
#include <stdio.h>
int main(void){int r,c,a[100][100],first=1;if(scanf("%d%d",&r,&c)!=2||r<1||c<1||r>100||c>100)return 1;for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&a[i][j])!=1)return 1;for(int d=0;d<r+c-1;d++){if(d%2==0){int i=d<r?d:r-1,j=d-i;while(i>=0&&j<c){printf("%s%d",first?"":" ",a[i][j]);first=0;i--;j++;}}else{int j=d<c?d:c-1,i=d-j;while(j>=0&&i<r){printf("%s%d",first?"":" ",a[i][j]);first=0;i++;j--;}}}putchar('\n');return 0;}
