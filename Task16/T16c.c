/*Question: Given two integers A and B. Print all numbers from A to B inclusively, in ascending order, if A < B, or in descending order, if A >= B. */
#include <stdio.h>

int main() {
    int a, b, i;

    printf("Enter two integers A and B: ");
    scanf("%d %d", &a, &b);

    if (a < b) {
        printf("Ascending order: ");
        for (i = a; i <= b; i++)
            printf("%d%s", i, (i < b) ? " " : "");
    } else {
        printf("Descending order: ");
        for (i = a; i >= b; i--)
            printf("%d%s", i, (i > b) ? " " : "");
    }
    printf("\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (3, 7), (7, 3), (5, 5)

#1
Enter two integers A and B: 3 7
Ascending order: 3 4 5 6 7

#2
Enter two integers A and B: 7 3
Descending order: 7 6 5 4 3

#3
Enter two integers A and B: 5 5
Descending order: 5
*/
