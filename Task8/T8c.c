/*Question: Write a C program to find the transpose of a given input matrix (read the dimensions of matrix too as input). */
#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int matrix[10][10], transpose[10][10];

    printf("Enter the number of rows and columns (max 10 each): ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > 10 || cols <= 0 || cols > 10) {
        printf("Error: Dimensions must be between 1 and 10.\n");
        return 0;
    }

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("Original matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%d\t", matrix[i][j]);
        printf("\n");
    }

    printf("Transpose of the matrix:\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%d\t", transpose[i][j]);
        printf("\n");
    }

    return 0;
}

//Output:
/*
Sample Input/Output: (2x3 matrix), (3x3 matrix), (invalid dimensions 0 4)

#1
Enter the number of rows and columns (max 10 each): 2 3
Enter the elements of the matrix:
1 2 3
4 5 6
Original matrix:
1	2	3	
4	5	6	
Transpose of the matrix:
1	4	
2	5	
3	6	

#2
Enter the number of rows and columns (max 10 each): 3 3
Enter the elements of the matrix:
1 2 3
4 5 6
7 8 9
Original matrix:
1	2	3	
4	5	6	
7	8	9	
Transpose of the matrix:
1	4	7	
2	5	8	
3	6	9	

#3
Enter the number of rows and columns (max 10 each): 0 4
Error: Dimensions must be between 1 and 10.
*/
