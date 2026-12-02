/* Day 27 - Q53: diamond made of stars */
#include <stdio.h>
int main(void) { for(int r=1;r<=5;++r){for(int c=0;c<2*r-1;++c)putchar('*');putchar('\n');}for(int r=4;r>=1;--r){for(int c=0;c<2*r-1;++c)putchar('*');putchar('\n');}return 0; }
