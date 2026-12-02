/* Day 22 - Q43: strong number */
#include <stdio.h>
static int fact(int n) { int r = 1; for (int i = 2; i <= n; ++i) r *= i; return r; }
int main(void) {
    int n; if (scanf("%d", &n) != 1 || n < 0) return 1;
    int t = n, sum = 0;
    do { sum += fact(t % 10); t /= 10; } while (t);
    puts(sum == n ? "Strong number" : "Not strong number"); return 0;
}
