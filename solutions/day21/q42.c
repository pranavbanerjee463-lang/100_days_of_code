/* Day 21 - Q42: perfect number */
#include <stdio.h>
int main(void) {
    int n; if (scanf("%d", &n) != 1) return 1;
    long long sum = 0;
    for (int d = 1; d <= n / 2; ++d) if (n % d == 0) sum += d;
    puts(n > 1 && sum == n ? "Perfect number" : "Not perfect number"); return 0;
}
