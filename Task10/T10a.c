/*Question: Write a C Program to implement Bubble Sort. */
#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;
    }
}

int main() {
    int n, i;
    int arr[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Error: Size must be between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    bubbleSort(arr, n);

    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d%s", arr[i], (i < n - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (6 elements: 64 25 12 22 11 90), (reverse sorted: 5 4 3 2 1), (with duplicates: 3 3 1 2)

#1
Enter the number of elements: 6
Enter 6 elements: 64 25 12 22 11 90
Sorted array: 11 12 22 25 64 90

#2
Enter the number of elements: 5
Enter 5 elements: 5 4 3 2 1
Sorted array: 1 2 3 4 5

#3
Enter the number of elements: 4
Enter 4 elements: 3 3 1 2
Sorted array: 1 2 3 3
*/
