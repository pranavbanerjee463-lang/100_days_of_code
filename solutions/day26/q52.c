/* Day 26 - Q52: star hourglass based on the published spaced-star pattern */
#include <stdio.h>
int main(void) {
    const int widths[] = {1,3,5,3,1};
    for (int r=0;r<5;++r) { int pad = r<3 ? 2-r : r-2; for(int s=0;s<pad;++s)putchar(' '); for(int c=0;c<widths[r];++c)putchar('*'); putchar('\n'); }
    return 0;
}
