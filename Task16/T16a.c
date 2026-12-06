/*Question: Find the exponentiation of a number and the product of two numbers using recursion. */
#include <stdio.h>

/* base raised to exp (exp >= 0): power(b, e) = b * power(b, e - 1), power(b, 0) = 1 */
double power(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}

/* a * b using repeated addition: product(a, b) = a + product(a, b - 1) */
long long product(int a, int b) {
    if (b == 0)
        return 0;
    if (b < 0)
        return -product(a, -b);
    return a + product(a, b - 1);
}

int main() {
    int base, exp, a, b;

    printf("Enter the base and a non-negative exponent: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0) {
        printf("Error: Exponent must not be negative.\n");
        return 0;
    }
    printf("%d ^ %d = %.0lf\n", base, exp, power(base, exp));

    printf("Enter two integers to multiply (second one between -10000 and 10000): ");
    scanf("%d %d", &a, &b);

    if (b < -10000 || b > 10000) {
        printf("Error: Second number must be between -10000 and 10000.\n");
        return 0;
    }
    printf("%d * %d = %lld\n", a, b, product(a, b));

    return 0;
}

//Output:
/*
Sample Input/Output: (2^10 and 6*7), (-3^3 and 12*-4), (negative exponent)

#1
Enter the base and a non-negative exponent: 2 10
2 ^ 10 = 1024
Enter two integers to multiply (second one between -10000 and 10000): 6 7
6 * 7 = 42

#2
Enter the base and a non-negative exponent: -3 3
-3 ^ 3 = -27
Enter two integers to multiply (second one between -10000 and 10000): 12 -4
12 * -4 = -48

#3
Enter the base and a non-negative exponent: 2 -1
Error: Exponent must not be negative.
*/
