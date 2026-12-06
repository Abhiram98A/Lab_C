/*Question: Write a C program to merge two arrays. */
#include <stdio.h>

#define MAX 50

int main() {
    int a[MAX], b[MAX], merged[2 * MAX];
    int m, n, i, k = 0;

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

    /* elements of the first array followed by those of the second */
    for (i = 0; i < m; i++)
        merged[k++] = a[i];
    for (i = 0; i < n; i++)
        merged[k++] = b[i];

    printf("Merged array: ");
    for (i = 0; i < k; i++)
        printf("%d%s", merged[i], (i < k - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (3 and 4 elements), (2 and 2 elements)

#1
Enter the sizes of the two arrays: 3 4
Enter 3 elements of the first array: 1 2 3
Enter 4 elements of the second array: 4 5 6 7
Merged array: 1 2 3 4 5 6 7

#2
Enter the sizes of the two arrays: 2 2
Enter 2 elements of the first array: 9 8
Enter 2 elements of the second array: 9 8
Merged array: 9 8 9 8
*/
