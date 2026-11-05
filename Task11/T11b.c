/*Question: Write a program for display values reverse order from an array using a pointer. */
#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int *ptr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Error: Size must be between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Array in reverse order: ");
    for (ptr = arr + n - 1; ptr >= arr; ptr--)
        printf("%d%s", *ptr, (ptr > arr) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (5 elements: 1 2 3 4 5), (4 elements: 10 20 30 40)

#1
Enter the number of elements: 5
Enter 5 elements: 1 2 3 4 5
Array in reverse order: 5 4 3 2 1

#2
Enter the number of elements: 4
Enter 4 elements: 10 20 30 40
Array in reverse order: 40 30 20 10
*/
