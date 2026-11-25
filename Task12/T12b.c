/*Question: Implement a C function to read a multi-word string and copy the input string to other string (the destination string must be a dynamically allocated string). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

/* Reads a multi-word string into src and returns a dynamically allocated copy of it */
char *readAndCopy(char *src, int size) {
    char *dest;
    int i;

    if (fgets(src, size, stdin) == NULL) {
        src[0] = '\0';
    }
    for (i = 0; src[i] != '\0'; i++) {
        if (src[i] == '\n') {
            src[i] = '\0';
            break;
        }
    }

    dest = (char *)malloc(strlen(src) + 1);
    if (dest == NULL)
        return NULL;

    strcpy(dest, src);
    return dest;
}

int main() {
    char source[MAX];
    char *destination;

    printf("Enter a string: ");
    destination = readAndCopy(source, MAX);

    if (destination == NULL) {
        printf("Error: Memory allocation failed.\n");
        return 1;
    }

    printf("Source string      : %s\n", source);
    printf("Destination string : %s\n", destination);

    free(destination);

    return 0;
}

//Output:
/*
Sample Input/Output: (Hello World from C), (Programming in C is fun)

#1
Enter a string: Hello World from C
Source string      : Hello World from C
Destination string : Hello World from C

#2
Enter a string: Programming in C is fun
Source string      : Programming in C is fun
Destination string : Programming in C is fun
*/
