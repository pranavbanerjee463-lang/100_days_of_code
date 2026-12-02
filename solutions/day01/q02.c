/*
 * Source task: Question 2 — Input two numbers and display their sum, difference,
 * product, and quotient.
 * Sample input: 10 2
 * Sample output: Sum=12, Diff=8, Product=20, Quotient=5
 * Source: https://maitysoumik.github.io/basic-coding-with-c/
 * Quotient is printed as a decimal; division by zero is handled explicitly.
 */
#include <stdio.h>

int main(void) {
    double a, b;
    if (scanf("%lf %lf", &a, &b) != 2) {
        return 1;
    }
    if (b == 0.0) {
        fprintf(stderr, "Cannot divide by zero.\n");
        return 1;
    }
    printf("Sum=%.10g, Diff=%.10g, Product=%.10g, Quotient=%.10g\n",
           a + b, a - b, a * b, a / b);
    return 0;
}
