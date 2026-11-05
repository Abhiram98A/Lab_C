/*Question: Implement two separate C functions to perform insertion of an element and deletion of an element operations on an array at a specified position (pass the array and its size as pointers). */
#include <stdio.h>

#define MAX 100

/* Inserts value at position pos (1-based). Returns 1 on success, 0 on failure. */
int insertElement(int *arr, int *size, int pos, int value) {
    int i;
    if (*size >= MAX || pos < 1 || pos > *size + 1)
        return 0;
    for (i = *size; i >= pos; i--)
        *(arr + i) = *(arr + i - 1);
    *(arr + pos - 1) = value;
    (*size)++;
    return 1;
}

/* Deletes the element at position pos (1-based). Returns 1 on success, 0 on failure. */
int deleteElement(int *arr, int *size, int pos) {
    int i;
    if (pos < 1 || pos > *size)
        return 0;
    for (i = pos - 1; i < *size - 1; i++)
        *(arr + i) = *(arr + i + 1);
    (*size)--;
    return 1;
}

void display(int *arr, int size) {
    int i;
    for (i = 0; i < size; i++)
        printf("%d%s", *(arr + i), (i < size - 1) ? " " : "");
    printf("\n");
}

int main() {
    int arr[MAX];
    int n, i, value, pos;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Error: Size must be between 1 and %d.\n", MAX);
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the element to insert and its position: ");
    scanf("%d %d", &value, &pos);
    if (insertElement(arr, &n, pos, value)) {
        printf("Array after insertion: ");
        display(arr, n);
    } else {
        printf("Error: Invalid position or array is full.\n");
    }

    printf("Enter the position of the element to delete: ");
    scanf("%d", &pos);
    if (deleteElement(arr, &n, pos)) {
        printf("Array after deletion: ");
        display(arr, n);
    } else {
        printf("Error: Invalid position.\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (insert 25 at 3, delete position 2), (invalid positions)

#1
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Enter the element to insert and its position: 25 3
Array after insertion: 10 20 25 30 40 50
Enter the position of the element to delete: 2
Array after deletion: 10 25 30 40 50

#2
Enter the number of elements: 3
Enter 3 elements: 1 2 3
Enter the element to insert and its position: 9 8
Error: Invalid position or array is full.
Enter the position of the element to delete: 5
Error: Invalid position.
*/
