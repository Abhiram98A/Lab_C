/*Question: Write a C program to create a dynamic list of real numbers where the size of the list is accepted as input, extend its size and release it (use dynamic memory allocation functions). */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, newSize, i;
    double *list, *temp;

    printf("Enter the size of the list: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Error: Size must be positive.\n");
        return 0;
    }

    list = (double *)malloc(n * sizeof(double));
    if (list == NULL) {
        printf("Error: Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d real numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%lf", &list[i]);

    printf("Enter the new size of the list: ");
    scanf("%d", &newSize);

    if (newSize <= n) {
        printf("Error: New size must be greater than %d.\n", n);
        free(list);
        return 0;
    }

    temp = (double *)realloc(list, newSize * sizeof(double));
    if (temp == NULL) {
        printf("Error: Memory reallocation failed.\n");
        free(list);
        return 1;
    }
    list = temp;

    printf("Enter %d more real numbers: ", newSize - n);
    for (i = n; i < newSize; i++)
        scanf("%lf", &list[i]);

    printf("Elements of the extended list: ");
    for (i = 0; i < newSize; i++)
        printf("%.2lf%s", list[i], (i < newSize - 1) ? " " : "");
    printf("\n");

    free(list);
    printf("Memory released.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (size 3, extend to 5), (invalid new size)

#1
Enter the size of the list: 3
Enter 3 real numbers: 1.5 2.5 3.5
Enter the new size of the list: 5
Enter 2 more real numbers: 4.5 5.5
Elements of the extended list: 1.50 2.50 3.50 4.50 5.50
Memory released.

#2
Enter the size of the list: 3
Enter 3 real numbers: 1.5 2.5 3.5
Enter the new size of the list: 2
Error: New size must be greater than 3.
*/
