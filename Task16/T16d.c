/*Question: Write a C Program to solve the Towers of Hanoi Problem using recursion. */
#include <stdio.h>

/* Moves n disks from the 'from' rod to the 'to' rod using 'aux' as the helper rod */
void hanoi(int n, char from, char to, char aux, int *moves) {
    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to, moves);
    (*moves)++;
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, aux, to, from, moves);
}

int main() {
    int n, moves = 0;

    printf("Enter the number of disks (1 to 10): ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Error: Enter a value between 1 and 10.\n");
        return 0;
    }

    hanoi(n, 'A', 'C', 'B', &moves);
    printf("Total number of moves = %d\n", moves);

    return 0;
}

//Output:
/*
Sample Input/Output: (1 disk), (3 disks), (invalid)

#1
Enter the number of disks (1 to 10): 1
Move disk 1 from A to C
Total number of moves = 1

#2
Enter the number of disks (1 to 10): 3
Move disk 1 from A to C
Move disk 2 from A to B
Move disk 1 from C to B
Move disk 3 from A to C
Move disk 1 from B to A
Move disk 2 from B to C
Move disk 1 from A to C
Total number of moves = 7

#3
Enter the number of disks (1 to 10): 11
Error: Enter a value between 1 and 10.
*/
