/*Question: Write a program for reading elements using a pointer into an array and display the values using the array. */
#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int *ptr = arr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Error: Size must be between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", ptr + i);

    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d%s", arr[i], (i < n - 1) ? " " : "");
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (5 elements: 1 2 3 4 5), (3 elements: 7 -2 9)

#1
Enter the number of elements: 5
Enter 5 elements: 1 2 3 4 5
Array elements: 1 2 3 4 5

#2
Enter the number of elements: 3
Enter 3 elements: 7 -2 9
Array elements: 7 -2 9
*/
