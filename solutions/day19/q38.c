/* Day 19 - Q38: sum digits (negative sign ignored) */
#include <stdio.h>
int main(void) {
    long long n; if (scanf("%lld", &n) != 1) return 1;
    if (n < 0) n = -n;
    int sum = 0;
    do { sum += (int)(n % 10); n /= 10; } while (n);
    printf("%d\n", sum); return 0;
}
