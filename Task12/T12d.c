/*Question: Write a C program that uses functions to perform the following operations: i. To insert a sub-string into a given main string from a given position. ii. To delete n characters from a given position in a given string. */
#include <stdio.h>
#include <string.h>

#define MAX 200

void readLine(char *buf, int size) {
    int i;
    if (fgets(buf, size, stdin) == NULL) {
        buf[0] = '\0';
        return;
    }
    for (i = 0; buf[i] != '\0'; i++) {
        if (buf[i] == '\n') {
            buf[i] = '\0';
            break;
        }
    }
}

/* i) Inserts sub into str so that it starts at position pos (1-based). Returns 1 on success, 0 on failure. */
int insertSubstring(char *str, const char *sub, int pos) {
    int len = strlen(str), subLen = strlen(sub), i;

    if (pos < 1 || pos > len + 1 || len + subLen >= MAX)
        return 0;

    /* shift the tail (including '\0') to the right by subLen */
    for (i = len; i >= pos - 1; i--)
        str[i + subLen] = str[i];

    for (i = 0; i < subLen; i++)
        str[pos - 1 + i] = sub[i];

    return 1;
}

/* ii) Deletes n characters starting at position pos (1-based). Returns 1 on success, 0 on failure. */
int deleteChars(char *str, int pos, int n) {
    int len = strlen(str), i;

    if (pos < 1 || pos > len || n < 0 || pos - 1 + n > len)
        return 0;

    /* shift the tail (including '\0') to the left by n */
    for (i = pos - 1; i + n <= len; i++)
        str[i] = str[i + n];

    return 1;
}

int main() {
    char str[MAX], sub[MAX];
    int pos, n;

    printf("Enter the main string: ");
    readLine(str, MAX);
    printf("Enter the sub-string to insert: ");
    readLine(sub, MAX);
    printf("Enter the position to insert at: ");
    scanf("%d", &pos);

    if (insertSubstring(str, sub, pos))
        printf("String after insertion: %s\n", str);
    else
        printf("Error: Invalid position or string too long.\n");

    printf("Enter the position and number of characters to delete: ");
    scanf("%d %d", &pos, &n);

    if (deleteChars(str, pos, n))
        printf("String after deletion: %s\n", str);
    else
        printf("Error: Invalid position or number of characters.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (Hello World, insert at 7, delete 10 from 7), (abcdef, insert XY at 3, delete 3 from 2), (invalid positions)

#1
Enter the main string: Hello World
Enter the sub-string to insert: Beautiful 
Enter the position to insert at: 7
String after insertion: Hello Beautiful World
Enter the position and number of characters to delete: 7 10
String after deletion: Hello World

#2
Enter the main string: abcdef
Enter the sub-string to insert: XY
Enter the position to insert at: 3
String after insertion: abXYcdef
Enter the position and number of characters to delete: 2 3
String after deletion: acdef

#3
Enter the main string: abcdef
Enter the sub-string to insert: XY
Enter the position to insert at: 20
Error: Invalid position or string too long.
Enter the position and number of characters to delete: 10 2
Error: Invalid position or number of characters.
*/
