/*Question: Write a C program to find a maximum occurring character in the input string using functions. */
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

/* Returns the maximum occurring character (spaces ignored; on a tie, the one that appears first).
   Stores its count in *count. Returns '\0' if the string has no characters other than spaces. */
char maxOccurringChar(const char *str, int *count) {
    int freq[256] = {0};
    int i;
    char result = '\0';

    *count = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ')
            freq[(unsigned char)str[i]]++;
    }

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && freq[(unsigned char)str[i]] > *count) {
            *count = freq[(unsigned char)str[i]];
            result = str[i];
        }
    }
    return result;
}

int main() {
    char str[MAX], ch;
    int count;

    printf("Enter a string: ");
    readLine(str, MAX);

    ch = maxOccurringChar(str, &count);

    if (ch == '\0')
        printf("Error: The string has no characters.\n");
    else
        printf("Maximum occurring character is '%c' (%d times)\n", ch, count);

    return 0;
}

//Output:
/*
Sample Input/Output: (hello world), (programming (tie)), (aabbbcc), (only spaces)

#1
Enter a string: hello world
Maximum occurring character is 'l' (3 times)

#2
Enter a string: programming
Maximum occurring character is 'r' (2 times)

#3
Enter a string: aabbbcc
Maximum occurring character is 'b' (3 times)

#4
Enter a string:    
Error: The string has no characters.
*/
