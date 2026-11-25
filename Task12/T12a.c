/*Question: Write a C program to accept string as input and find its length using a user-defined string length function, reverse the string and check whether the string is palindrome or not. */
#include <stdio.h>

#define MAX 100

/* Reads a line (with spaces) and removes the trailing newline */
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

/* User-defined string length function */
int myStrlen(const char *s) {
    int len = 0;
    while (s[len] != '\0')
        len++;
    return len;
}

/* Stores the reverse of src in dest */
void reverseString(const char *src, char *dest, int len) {
    int i;
    for (i = 0; i < len; i++)
        dest[i] = src[len - 1 - i];
    dest[len] = '\0';
}

/* Returns 1 if str and its reverse are identical, else 0 */
int isPalindrome(const char *str, const char *rev) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] != rev[i])
            return 0;
        i++;
    }
    return 1;
}

int main() {
    char str[MAX], rev[MAX];
    int len;

    printf("Enter a string: ");
    readLine(str, MAX);

    len = myStrlen(str);
    reverseString(str, rev, len);

    printf("Length of the string = %d\n", len);
    printf("Reversed string = %s\n", rev);

    if (isPalindrome(str, rev))
        printf("\"%s\" is a palindrome.\n", str);
    else
        printf("\"%s\" is not a palindrome.\n", str);

    return 0;
}

//Output:
/*
Sample Input/Output: (madam), (Hello World), (racecar)

#1
Enter a string: madam
Length of the string = 5
Reversed string = madam
"madam" is a palindrome.

#2
Enter a string: Hello World
Length of the string = 11
Reversed string = dlroW olleH
"Hello World" is not a palindrome.

#3
Enter a string: racecar
Length of the string = 7
Reversed string = racecar
"racecar" is a palindrome.
*/
