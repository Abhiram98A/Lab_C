/*Question: To print all strong numbers between given interval using functions. (Note: A strong number is a number whose sum of the factorials of its digits is equal to the original number. For example: 145 is a strong number.) */
#include <stdio.h>

/* Returns the factorial of a single digit (0 to 9) */
int factorial(int d) {
    int fact = 1, i;
    for (i = 2; i <= d; i++)
        fact = fact * i;
    return fact;
}

/* Returns 1 if n is a strong number, else 0 */
int isStrong(int n) {
    int temp = n, sum = 0;

    if (n <= 0)
        return 0;

    while (temp > 0) {
        sum = sum + factorial(temp % 10);
        temp = temp / 10;
    }
    return sum == n;
}

int main() {
    int low, high, i, found = 0;

    printf("Enter the lower and upper limits of the interval: ");
    scanf("%d %d", &low, &high);

    if (low > high) {
        printf("Error: Lower limit must not be greater than the upper limit.\n");
        return 0;
    }

    printf("Strong numbers between %d and %d: ", low, high);
    for (i = low; i <= high; i++) {
        if (isStrong(i)) {
            if (found)
                printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (1 to 200), (1 to 50000), (200 to 1000 (none)), (lower > upper)

#1
Enter the lower and upper limits of the interval: 1 200
Strong numbers between 1 and 200: 1 2 145

#2
Enter the lower and upper limits of the interval: 1 50000
Strong numbers between 1 and 50000: 1 2 145 40585

#3
Enter the lower and upper limits of the interval: 200 1000
Strong numbers between 200 and 1000: None

#4
Enter the lower and upper limits of the interval: 50 10
Error: Lower limit must not be greater than the upper limit.
*/
