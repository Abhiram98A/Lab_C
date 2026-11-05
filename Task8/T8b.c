/*Question: Implement two separate functions which return the minimum and maximum values of a given array-list and call these functions. */
#include <stdio.h>

int findMin(int arr[], int n) {
    int i, min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

int findMax(int arr[], int n) {
    int i, max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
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

    printf("Minimum value = %d\n", findMin(arr, n));
    printf("Maximum value = %d\n", findMax(arr, n));

    return 0;
}

//Output:
/*
Sample Input/Output: (6 elements: 12 45 7 89 23 56), (1 element: 42), (5 elements: -3 -9 -1 -20 -7)

#1
Enter the number of elements: 6
Enter 6 elements: 12 45 7 89 23 56
Minimum value = 7
Maximum value = 89

#2
Enter the number of elements: 1
Enter 1 elements: 42
Minimum value = 42
Maximum value = 42

#3
Enter the number of elements: 5
Enter 5 elements: -3 -9 -1 -20 -7
Minimum value = -20
Maximum value = -1
*/
