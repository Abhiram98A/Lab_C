/*Question: Implement two separate functions for finding the sum and product of matrices and call these functions. */
#include <stdio.h>

#define MAX 10

void readMatrix(int m[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

void printMatrix(int m[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d\t", m[i][j]);
        printf("\n");
    }
}

/* result = a + b (both r x c) */
void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            res[i][j] = a[i][j] + b[i][j];
}

/* result = a * b (a is r1 x c1, b is c1 x c2, result is r1 x c2) */
void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2) {
    int i, j, k;
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (k = 0; k < c1; k++)
                res[i][j] = res[i][j] + a[i][k] * b[k][j];
        }
    }
}

int main() {
    int a[MAX][MAX], b[MAX][MAX], res[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of matrix A (max 10 each): ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B (max 10 each): ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 || r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX) {
        printf("Error: Dimensions must be between 1 and %d.\n", MAX);
        return 0;
    }

    printf("Enter the elements of matrix A:\n");
    readMatrix(a, r1, c1);
    printf("Enter the elements of matrix B:\n");
    readMatrix(b, r2, c2);

    if (r1 == r2 && c1 == c2) {
        addMatrices(a, b, res, r1, c1);
        printf("Sum of the matrices:\n");
        printMatrix(res, r1, c1);
    } else {
        printf("Addition not possible: both matrices must have the same dimensions.\n");
    }

    if (c1 == r2) {
        multiplyMatrices(a, b, res, r1, c1, c2);
        printf("Product of the matrices:\n");
        printMatrix(res, r1, c2);
    } else {
        printf("Multiplication not possible: columns of A must equal rows of B.\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (A 2x2, B 2x2), (A 2x3, B 2x3), (A 2x3, B 3x2)

#1
Enter rows and columns of matrix A (max 10 each): 2 2
Enter rows and columns of matrix B (max 10 each): 2 2
Enter the elements of matrix A:
1 2 3 4
Enter the elements of matrix B:
5 6 7 8
Sum of the matrices:
6	8	
10	12	
Product of the matrices:
19	22	
43	50	

#2
Enter rows and columns of matrix A (max 10 each): 2 3
Enter rows and columns of matrix B (max 10 each): 2 3
Enter the elements of matrix A:
1 2 3 4 5 6
Enter the elements of matrix B:
6 5 4 3 2 1
Sum of the matrices:
7	7	7	
7	7	7	
Multiplication not possible: columns of A must equal rows of B.

#3
Enter rows and columns of matrix A (max 10 each): 2 3
Enter rows and columns of matrix B (max 10 each): 3 2
Enter the elements of matrix A:
1 2 3 4 5 6
Enter the elements of matrix B:
7 8 9 10 11 12
Addition not possible: both matrices must have the same dimensions.
Product of the matrices:
58	64	
139	154	
*/
