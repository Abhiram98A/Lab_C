/*Question: Find the smallest window in a string containing all characters of another string. */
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

/* Finds the smallest window of str that contains every character of pattern (with multiplicity).
   Stores its start index and length; returns 1 if found, else 0. */
int smallestWindow(const char *str, const char *pattern, int *start, int *length) {
    int need[256] = {0};
    int n = strlen(str), m = strlen(pattern);
    int missing = m, left = 0, right;

    *start = 0;
    *length = n + 1;

    for (right = 0; right < m; right++)
        need[(unsigned char)pattern[right]]++;

    for (right = 0; right < n; right++) {
        if (need[(unsigned char)str[right]] > 0)
            missing--;
        need[(unsigned char)str[right]]--;

        /* shrink the window from the left while it still contains every character */
        while (missing == 0) {
            if (right - left + 1 < *length) {
                *length = right - left + 1;
                *start = left;
            }
            need[(unsigned char)str[left]]++;
            if (need[(unsigned char)str[left]] > 0)
                missing++;
            left++;
        }
    }

    return *length <= n;
}

int main() {
    char str[MAX], pattern[MAX];
    int start, length;

    printf("Enter the main string: ");
    readLine(str, MAX);
    printf("Enter the string of characters to find: ");
    readLine(pattern, MAX);

    if (pattern[0] == '\0') {
        printf("Error: The second string must not be empty.\n");
        return 0;
    }

    if (smallestWindow(str, pattern, &start, &length))
        printf("Smallest window: \"%.*s\" (length %d)\n", length, str + start, length);
    else
        printf("No such window exists.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (ADOBECODEBANC / ABC), (this is a test string / tist), (no window)

#1
Enter the main string: ADOBECODEBANC
Enter the string of characters to find: ABC
Smallest window: "BANC" (length 4)

#2
Enter the main string: this is a test string
Enter the string of characters to find: tist
Smallest window: "t stri" (length 6)

#3
Enter the main string: hello
Enter the string of characters to find: xyz
No such window exists.
*/
