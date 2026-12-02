/* Day 23 - Q45: sum 2/3 + 4/7 + 6/11 + ... for n terms */
#include <stdio.h>
int main(void) {
    int n; if (scanf("%d", &n) != 1 || n < 0) return 1;
    double sum = 0;
    for (int i = 1; i <= n; ++i) sum += (double)(2*i)/(4*i-1);
    printf("Approximate sum: %.2f\n", sum); return 0;
}
