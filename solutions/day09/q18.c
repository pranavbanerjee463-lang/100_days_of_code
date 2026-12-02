/* Day 09 - Q18 */
#include <stdio.h>
int main(void){int p;if(scanf("%d",&p)!=1||p<0||p>100)return 1; if(p>=90)puts("Grade A");else if(p>=80)puts("Grade B");else if(p>=70)puts("Grade C");else if(p>=60)puts("Grade D");else puts("Grade F");return 0;}
