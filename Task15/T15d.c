/*Question: Find LCM and GCD of two numbers using recursion. */
#include <stdio.h>

/* GCD using Euclid's algorithm: gcd(a, b) = gcd(b, a % b), gcd(a, 0) = a */
int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

/* LCM using recursion: lcm(a, b) = (a / gcd(a, b)) * b */
long long lcm(int a, int b) {
    return ((long long)a / gcd(a, b)) * b;
}

int main() {
    int a, b;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Error: Both numbers must be positive.\n");
        return 0;
    }

    printf("GCD of %d and %d = %d\n", a, b, gcd(a, b));
    printf("LCM of %d and %d = %lld\n", a, b, lcm(a, b));

    return 0;
}

//Output:
/*
Sample Input/Output: (12, 18), (7, 5), (0, 5)

#1
Enter two positive integers: 12 18
GCD of 12 and 18 = 6
LCM of 12 and 18 = 36

#2
Enter two positive integers: 7 5
GCD of 7 and 5 = 1
LCM of 7 and 5 = 35

#3
Enter two positive integers: 0 5
Error: Both numbers must be positive.
*/
