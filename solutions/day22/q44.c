/* Day 22 - Q44: sum 1 + 3/4 + 5/6 + ... for n terms */
#include <stdio.h>
int main(void) {
    int n; if (scanf("%d", &n) != 1 || n < 0) return 1;
    double sum = 0;
    for (int i = 1; i <= n; ++i) sum += (double)(2*i-1)/(i+1);
    printf("Approximate sum: %.2f\n", sum); return 0;
}
