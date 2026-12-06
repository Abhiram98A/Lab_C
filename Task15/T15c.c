/*Question: Print Fibonacci series using recursion upto n numbers. */
#include <stdio.h>

/* Returns the term at index n (0-based) of the series 0, 1, 1, 2, 3, 5, ... */
long long fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("Enter the number of terms (1 to 40): ");
    scanf("%d", &n);

    if (n < 1 || n > 40) {
        printf("Error: Enter a value between 1 and 40.\n");
        return 0;
    }

    printf("Fibonacci series: ");
    for (i = 0; i < n; i++)
        printf("%lld%s", fibonacci(i), (i < n - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (10 terms), (1 term), (out of range)

#1
Enter the number of terms (1 to 40): 10
Fibonacci series: 0 1 1 2 3 5 8 13 21 34

#2
Enter the number of terms (1 to 40): 1
Fibonacci series: 0

#3
Enter the number of terms (1 to 40): 0
Error: Enter a value between 1 and 40.
*/
