/* Day 17 - Q34: primality test */
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n < 2) { puts("Not prime"); return 0; }
    for (int d = 2; d <= n / d; ++d)
        if (n % d == 0) { puts("Not prime"); return 0; }
    puts("Prime");
    return 0;
}
