/*Question: Write a C program to swap the numbers when two adjacent elements in an array are odd numbers. */
#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX];
    int n, i, temp;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Error: Size must be between 1 and %d.\n", MAX);
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    /* swap each pair of adjacent odd numbers (a swapped pair is skipped so it is swapped only once) */
    i = 0;
    while (i < n - 1) {
        if (arr[i] % 2 != 0 && arr[i + 1] % 2 != 0) {
            temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
            i += 2;
        } else {
            i++;
        }
    }

    printf("Array after swapping: ");
    for (i = 0; i < n; i++)
        printf("%d%s", arr[i], (i < n - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (1 3 4 5 7 8), (3 5 7 9), (2 4 6)

#1
Enter the number of elements: 6
Enter 6 elements: 1 3 4 5 7 8
Array after swapping: 3 1 4 7 5 8

#2
Enter the number of elements: 4
Enter 4 elements: 3 5 7 9
Array after swapping: 5 3 9 7

#3
Enter the number of elements: 3
Enter 3 elements: 2 4 6
Array after swapping: 2 4 6
*/
