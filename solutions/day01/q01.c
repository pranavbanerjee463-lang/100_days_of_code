/*
 * Source task: Question 1 — Write a program to input two numbers and display their sum.
 * Sample input: 3 4
 * Sample output: Sum = 7
 * Source: https://maitysoumik.github.io/basic-coding-with-c/
 */
#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 1;
    }
    printf("Sum = %lld\n", a + b);
    return 0;
}
