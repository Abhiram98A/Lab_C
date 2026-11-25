/*Question: Write a C program in which a recursive and non-recursive functions are called to compute factorial values based on user's choice. */
#include <stdio.h>

/* Recursive factorial */
unsigned long long factRecursive(int n) {
    if (n <= 1)
        return 1;
    return n * factRecursive(n - 1);
}

/* Non-recursive (iterative) factorial */
unsigned long long factIterative(int n) {
    unsigned long long fact = 1;
    int i;
    for (i = 2; i <= n; i++)
        fact = fact * i;
    return fact;
}

int main() {
    int n, choice;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Error: Enter a value between 0 and 20.\n");
        return 0;
    }

    printf("Choose the method (1 - Recursive, 2 - Non-recursive): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Factorial of %d (recursive) = %llu\n", n, factRecursive(n));
            break;
        case 2:
            printf("Factorial of %d (non-recursive) = %llu\n", n, factIterative(n));
            break;
        default:
            printf("Error: Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (5, recursive), (6, non-recursive), (0, recursive), (25 (out of range)), (invalid choice)

#1
Enter a non-negative integer (0 to 20): 5
Choose the method (1 - Recursive, 2 - Non-recursive): 1
Factorial of 5 (recursive) = 120

#2
Enter a non-negative integer (0 to 20): 6
Choose the method (1 - Recursive, 2 - Non-recursive): 2
Factorial of 6 (non-recursive) = 720

#3
Enter a non-negative integer (0 to 20): 0
Choose the method (1 - Recursive, 2 - Non-recursive): 1
Factorial of 0 (recursive) = 1

#4
Enter a non-negative integer (0 to 20): 25
Error: Enter a value between 0 and 20.

#5
Enter a non-negative integer (0 to 20): 4
Choose the method (1 - Recursive, 2 - Non-recursive): 3
Error: Invalid choice. Please enter 1 or 2.
*/
