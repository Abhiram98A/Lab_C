/*Question: Write a C program to find number of elements in common between two given arrays. */
#include <stdio.h>

#define MAX 50

int main() {
    int a[MAX], b[MAX], common[MAX];
    int m, n, i, j, k, count = 0, seen;

    printf("Enter the sizes of the two arrays: ");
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

    /* count each distinct value that occurs in both arrays */
    for (i = 0; i < m; i++) {
        seen = 0;
        for (k = 0; k < count; k++) {
            if (common[k] == a[i]) {
                seen = 1;
                break;
            }
        }
        if (seen)
            continue;

        for (j = 0; j < n; j++) {
            if (a[i] == b[j]) {
                common[count++] = a[i];
                break;
            }
        }
    }

    printf("Number of common elements = %d\n", count);
    if (count > 0) {
        printf("Common elements: ");
        for (i = 0; i < count; i++)
            printf("%d%s", common[i], (i < count - 1) ? " " : "");
        printf("\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (1 2 3 4 5 / 4 5 6 7), (duplicates), (no common)

#1
Enter the sizes of the two arrays: 5 4
Enter 5 elements of the first array: 1 2 3 4 5
Enter 4 elements of the second array: 4 5 6 7
Number of common elements = 2
Common elements: 4 5

#2
Enter the sizes of the two arrays: 4 4
Enter 4 elements of the first array: 1 2 2 3
Enter 4 elements of the second array: 2 2 3 4
Number of common elements = 2
Common elements: 2 3

#3
Enter the sizes of the two arrays: 2 2
Enter 2 elements of the first array: 1 2
Enter 2 elements of the second array: 3 4
Number of common elements = 0
*/
