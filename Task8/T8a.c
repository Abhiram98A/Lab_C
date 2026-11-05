/*Question: Write a C program to find the sum of the elements of a given list (array). */
#include <stdio.h>

int main() {
    int n, i, sum = 0;
    int arr[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Error: Size must be between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("Sum of the elements = %d\n", sum);

    return 0;
}

//Output:
/*
Sample Input/Output: (5 elements: 10 20 30 40 50), (4 elements: -5 12 0 8), (size 0)

#1
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Sum of the elements = 150

#2
Enter the number of elements: 4
Enter 4 elements: -5 12 0 8
Sum of the elements = 15

#3
Enter the number of elements: 0
Error: Size must be between 1 and 100.
*/
