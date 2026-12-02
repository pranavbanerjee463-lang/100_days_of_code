/* Day 20 - Q39: product of odd digits; empty product is 1 */
#include <stdio.h>
int main(void) {
    long long n; if (scanf("%lld", &n) != 1) return 1;
    if (n < 0) n = -n;
    long long product = 1;
    do { int d = (int)(n % 10); if (d % 2) product *= d; n /= 10; } while (n);
    printf("%lld\n", product); return 0;
}
