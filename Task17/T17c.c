/*Question: Write a C program to remove duplicates in a given array and store it in a new array. */
#include <stdio.h>

#define MAX 100

/* Copies the first occurrence of each element of arr into result. Returns the size of result. */
int removeDuplicates(int arr[], int n, int result[]) {
    int i, j, size = 0, duplicate;

    for (i = 0; i < n; i++) {
        duplicate = 0;
        for (j = 0; j < size; j++) {
            if (result[j] == arr[i]) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate)
            result[size++] = arr[i];
    }
    return size;
}

int main() {
    int arr[MAX], result[MAX];
    int n, i, newSize;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Error: Size must be between 1 and %d.\n", MAX);
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    newSize = removeDuplicates(arr, n, result);

    printf("New array without duplicates: ");
    for (i = 0; i < newSize; i++)
        printf("%d%s", result[i], (i < newSize - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (1 2 2 3 4 4 5 1), (7 7 7)

#1
Enter the number of elements: 8
Enter 8 elements: 1 2 2 3 4 4 5 1
New array without duplicates: 1 2 3 4 5

#2
Enter the number of elements: 3
Enter 3 elements: 7 7 7
New array without duplicates: 7
*/
