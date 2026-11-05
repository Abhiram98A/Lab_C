/*Question: Implement a C function to exchange the values of given two variables and call the function (using pointers). */
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}

//Output:
/*
Sample Input/Output: (10, 20), (-5, 8)

#1
Enter two integers: 10 20
Before swapping: x = 10, y = 20
After swapping: x = 20, y = 10

#2
Enter two integers: -5 8
Before swapping: x = -5, y = 8
After swapping: x = 8, y = -5
*/
