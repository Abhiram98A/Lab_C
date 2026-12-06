/*Question: Write a program to reverse words in a given string. */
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

/* Stores the words of src in reverse order into dest (extra spaces are collapsed) */
void reverseWords(const char *src, char *dest) {
    int end = strlen(src) - 1, start, k = 0, i;

    while (end >= 0) {
        while (end >= 0 && src[end] == ' ')
            end--;
        if (end < 0)
            break;

        start = end;
        while (start >= 0 && src[start] != ' ')
            start--;

        if (k > 0)
            dest[k++] = ' ';
        for (i = start + 1; i <= end; i++)
            dest[k++] = src[i];

        end = start;
    }
    dest[k] = '\0';
}

int main() {
    char str[MAX], reversed[MAX];

    printf("Enter a string: ");
    readLine(str, MAX);

    reverseWords(str, reversed);

    printf("String with words reversed: %s\n", reversed);

    return 0;
}

//Output:
/*
Sample Input/Output: (Welcome to C programming), (extra spaces), (single word)

#1
Enter a string: Welcome to C programming
String with words reversed: programming C to Welcome

#2
Enter a string:   one   two three 
String with words reversed: three two one

#3
Enter a string: hello
String with words reversed: hello
*/
