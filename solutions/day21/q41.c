/* Day 21 - Q41: exchange first and last digit while preserving interior digits */
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[256]; if (scanf("%255s", s) != 1) return 1;
    size_t n = strlen(s), start = (s[0] == '-') ? 1 : 0;
    if (n - start > 1) { char t = s[start]; s[start] = s[n-1]; s[n-1] = t; }
    puts(s); return 0;
}
