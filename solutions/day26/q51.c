/* Day 26 - Q51: right-aligned descending-start number triangle */
#include <stdio.h>
int main(void) { for(int start=5;start>=1;--start){for(int s=1;s<start;++s)putchar(' ');for(int x=start;x<=5;++x)printf("%d",x);putchar('\n');}return 0; }
