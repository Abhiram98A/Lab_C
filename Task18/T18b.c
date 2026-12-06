/*Question: Write a C program to remove all duplicates from a given string. */
#include <stdio.h>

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

/* Keeps only the first occurrence of every character (case-sensitive) */
void removeDuplicates(char *str) {
    int seen[256] = {0};
    int i, k = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (!seen[(unsigned char)str[i]]) {
            seen[(unsigned char)str[i]] = 1;
            str[k++] = str[i];
        }
    }
    str[k] = '\0';
}

int main() {
    char str[MAX];

    printf("Enter a string: ");
    readLine(str, MAX);

    removeDuplicates(str);

    printf("String after removing duplicates: %s\n", str);

    return 0;
}

//Output:
/*
Sample Input/Output: (programming), (aabbcc), (hello world)

#1
Enter a string: programming
String after removing duplicates: progamin

#2
Enter a string: aabbcc
String after removing duplicates: abc

#3
Enter a string: hello world
String after removing duplicates: helo wrd
*/
