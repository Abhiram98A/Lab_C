/*Question: Write a C program to merge two files into a third file (i.e., the contents of the first file followed by those of the second are put in the third file). */
#include <stdio.h>
#include <string.h>

int main() {
    FILE *f1, *f2, *f3;
    char name1[100], name2[100], name3[100];
    int ch;

    printf("Enter the first file name: ");
    scanf("%99s", name1);
    printf("Enter the second file name: ");
    scanf("%99s", name2);
    printf("Enter the name of the merged file: ");
    scanf("%99s", name3);

    if (strcmp(name3, name1) == 0 || strcmp(name3, name2) == 0) {
        printf("Error: The merged file must be different from the input files.\n");
        return 1;
    }

    f1 = fopen(name1, "r");
    if (f1 == NULL) {
        printf("Error: Cannot open file '%s'.\n", name1);
        return 1;
    }

    f2 = fopen(name2, "r");
    if (f2 == NULL) {
        printf("Error: Cannot open file '%s'.\n", name2);
        fclose(f1);
        return 1;
    }

    f3 = fopen(name3, "w");
    if (f3 == NULL) {
        printf("Error: Cannot create file '%s'.\n", name3);
        fclose(f1);
        fclose(f2);
        return 1;
    }

    while ((ch = fgetc(f1)) != EOF)
        fputc(ch, f3);

    while ((ch = fgetc(f2)) != EOF)
        fputc(ch, f3);

    fclose(f1);
    fclose(f2);
    fclose(f3);

    printf("Files merged successfully into '%s'.\n", name3);

    return 0;
}

//Output:
/*
Sample Input/Output: (merge file1.txt and file2.txt), (second file missing)

#1
Initial contents of file1.txt:
This is the first file.
It has two lines.

Initial contents of file2.txt:
This is the second file.

Enter the first file name: file1.txt
Enter the second file name: file2.txt
Enter the name of the merged file: merged.txt
Files merged successfully into 'merged.txt'.

Contents of merged.txt after running:
This is the first file.
It has two lines.
This is the second file.

#2
Initial contents of file1.txt:
This is the first file.
It has two lines.

Enter the first file name: file1.txt
Enter the second file name: nofile.txt
Enter the name of the merged file: merged.txt
Error: Cannot open file 'nofile.txt'.
*/
