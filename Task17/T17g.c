/*Question: Write a C program to find whether an array is subset of another array. */
#include <stdio.h>

#define MAX 50

/* Returns 1 if every element of sub is present in main, else 0 */
int isSubset(int mainArr[], int m, int sub[], int n) {
    int i, j, found;

    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < m; j++) {
            if (sub[i] == mainArr[j]) {
                found = 1;
                break;
            }
        }
        if (!found)
            return 0;
    }
    return 1;
}

int main() {
    int a[MAX], b[MAX];
    int m, n, i;

    printf("Enter the sizes of the first (main) and second arrays: ");
    scanf("%d %d", &m, &n);

    if (m <= 0 || n <= 0 || m > MAX || n > MAX) {
        printf("Error: Sizes must be between 1 and %d.\n", MAX);
        return 0;
    }

    printf("Enter %d elements of the first array: ", m);
    for (i = 0; i < m; i++)
        scanf("%d", &a[i]);

    printf("Enter %d elements of the second array: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);

    if (isSubset(a, m, b, n))
        printf("The second array is a subset of the first array.\n");
    else
        printf("The second array is not a subset of the first array.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (subset), (not a subset)

#1
Enter the sizes of the first (main) and second arrays: 6 4
Enter 6 elements of the first array: 11 1 13 21 3 7
Enter 4 elements of the second array: 11 3 7 1
The second array is a subset of the first array.

#2
Enter the sizes of the first (main) and second arrays: 4 2
Enter 4 elements of the first array: 1 2 3 4
Enter 2 elements of the second array: 2 5
The second array is not a subset of the first array.
*/
