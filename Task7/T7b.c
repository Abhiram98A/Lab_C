/*Question: Write a C program in which a recursive and non-recursive functions are called to generate a Fibonacci series based on user's choice. */
#include <stdio.h>

/* Recursive: returns the term at index n (0-based): 0, 1, 1, 2, 3, ... */
long long fibRecursive(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

/* Non-recursive: prints the first n terms using a loop */
void fibIterative(int n) {
    long long first = 0, second = 1, next;
    int i;
    for (i = 0; i < n; i++) {
        printf("%lld%s", first, (i < n - 1) ? " " : "");
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

int main() {
    int n, choice, i;

    printf("Enter the number of terms (1 to 40): ");
    scanf("%d", &n);

    if (n < 1 || n > 40) {
        printf("Error: Enter a value between 1 and 40.\n");
        return 0;
    }

    printf("Choose the method (1 - Recursive, 2 - Non-recursive): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Fibonacci series (recursive): ");
            for (i = 0; i < n; i++)
                printf("%lld%s", fibRecursive(i), (i < n - 1) ? " " : "");
            printf("\n");
            break;
        case 2:
            printf("Fibonacci series (non-recursive): ");
            fibIterative(n);
            break;
        default:
            printf("Error: Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (10 terms, recursive), (10 terms, non-recursive), (1 term, non-recursive), (invalid choice)

#1
Enter the number of terms (1 to 40): 10
Choose the method (1 - Recursive, 2 - Non-recursive): 1
Fibonacci series (recursive): 0 1 1 2 3 5 8 13 21 34

#2
Enter the number of terms (1 to 40): 10
Choose the method (1 - Recursive, 2 - Non-recursive): 2
Fibonacci series (non-recursive): 0 1 1 2 3 5 8 13 21 34

#3
Enter the number of terms (1 to 40): 1
Choose the method (1 - Recursive, 2 - Non-recursive): 2
Fibonacci series (non-recursive): 0

#4
Enter the number of terms (1 to 40): 5
Choose the method (1 - Recursive, 2 - Non-recursive): 7
Error: Invalid choice. Please enter 1 or 2.
*/
