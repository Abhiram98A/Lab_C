/*Question: Write a C program that sorts a given array of names. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_NAMES 20
#define LEN 50

/* Case-insensitive comparison: negative, zero or positive like strcmp */
int compareNames(const char *a, const char *b) {
    while (*a != '\0' && *b != '\0' && tolower((unsigned char)*a) == tolower((unsigned char)*b)) {
        a++;
        b++;
    }
    return tolower((unsigned char)*a) - tolower((unsigned char)*b);
}

void sortNames(char names[][LEN], int n) {
    int i, j;
    char temp[LEN];

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (compareNames(names[j], names[j + 1]) > 0) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
}

int main() {
    char names[MAX_NAMES][LEN];
    int n, i;

    printf("Enter the number of names: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_NAMES) {
        printf("Error: Number of names must be between 1 and %d.\n", MAX_NAMES);
        return 0;
    }

    printf("Enter %d names (one per line):\n", n);
    for (i = 0; i < n; i++)
        scanf(" %49[^\n]", names[i]);

    sortNames(names, n);

    printf("Names in sorted order:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);

    return 0;
}

//Output:
/*
Sample Input/Output: (5 names), (mixed case)

#1
Enter the number of names: 5
Enter 5 names (one per line):
Ravi
Anita
Kiran
Bhanu
Charan
Names in sorted order:
Anita
Bhanu
Charan
Kiran
Ravi

#2
Enter the number of names: 3
Enter 3 names (one per line):
bob
Alice
carol
Names in sorted order:
Alice
bob
carol
*/
