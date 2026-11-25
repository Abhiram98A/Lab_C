/*Question: Write a C program which copies one file to another, replacing all lowercase characters with their uppercase equivalents. */
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *src, *dest;
    char srcName[100], destName[100];
    int ch;

    printf("Enter the source file name: ");
    scanf("%99s", srcName);
    printf("Enter the destination file name: ");
    scanf("%99s", destName);

    src = fopen(srcName, "r");
    if (src == NULL) {
        printf("Error: Cannot open source file '%s'.\n", srcName);
        return 1;
    }

    dest = fopen(destName, "w");
    if (dest == NULL) {
        printf("Error: Cannot create destination file '%s'.\n", destName);
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(toupper(ch), dest);

    fclose(src);
    fclose(dest);

    printf("File copied successfully with lowercase characters converted to uppercase.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (input.txt exists), (source file missing)

#1
Initial contents of input.txt:
hello world
C programming 101
file handling in c

Enter the source file name: input.txt
Enter the destination file name: output.txt
File copied successfully with lowercase characters converted to uppercase.

Contents of output.txt after running:
HELLO WORLD
C PROGRAMMING 101
FILE HANDLING IN C

#2
Enter the source file name: missing.txt
Enter the destination file name: output.txt
Error: Cannot open source file 'missing.txt'.
*/
