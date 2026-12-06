/*Question: Given an integer N, print all the odd numbers from 1 to N in ascending order. */
#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("There are no odd numbers from 1 to %d.\n", n);
        return 0;
    }

    printf("Odd numbers from 1 to %d: ", n);
    for (i = 1; i <= n; i += 2)
        printf("%d%s", i, (i + 2 <= n) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (N = 20), (N = 7), (N = 0)

#1
Enter the value of N: 20
Odd numbers from 1 to 20: 1 3 5 7 9 11 13 15 17 19

#2
Enter the value of N: 7
Odd numbers from 1 to 7: 1 3 5 7

#3
Enter the value of N: 0
There are no odd numbers from 1 to 0.
*/
