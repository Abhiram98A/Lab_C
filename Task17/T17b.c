/*Question: Write a program to find the sum of natural numbers using recursion. */
#include <stdio.h>

/* sum(n) = n + sum(n - 1), sum(0) = 0 */
long long sumNatural(int n) {
    if (n == 0)
        return 0;
    return n + sumNatural(n - 1);
}

int main() {
    int n;

    printf("Enter a positive integer (1 to 10000): ");
    scanf("%d", &n);

    if (n < 1 || n > 10000) {
        printf("Error: Enter a value between 1 and 10000.\n");
        return 0;
    }

    printf("Sum of the first %d natural numbers = %lld\n", n, sumNatural(n));

    return 0;
}

//Output:
/*
Sample Input/Output: (10), (100), (0)

#1
Enter a positive integer (1 to 10000): 10
Sum of the first 10 natural numbers = 55

#2
Enter a positive integer (1 to 10000): 100
Sum of the first 100 natural numbers = 5050

#3
Enter a positive integer (1 to 10000): 0
Error: Enter a value between 1 and 10000.
*/
