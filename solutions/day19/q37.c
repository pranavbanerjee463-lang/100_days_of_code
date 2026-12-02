/* Day 19 - Q37: least common multiple */
#include <stdio.h>
static long long gcd(long long a, long long b) {
    while (b) { long long r = a % b; a = b; b = r; }
    return a;
}
int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 1;
    long long x = a < 0 ? -a : a, y = b < 0 ? -b : b;
    if (x == 0 || y == 0) { puts("0"); return 0; }
    printf("%lld\n", (x / gcd(x, y)) * y);
    return 0;
}
