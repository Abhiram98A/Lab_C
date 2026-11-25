/*Question: Write a C program that demonstrates String library functions. */
#include <stdio.h>
#include <string.h>

#define MAX 100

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

const char *compareResult(int r) {
    if (r < 0)
        return "less than";
    else if (r > 0)
        return "greater than";
    return "equal to";
}

int main() {
    char str1[MAX], str2[MAX], copy[MAX], part[MAX], joined[2 * MAX + 2];
    char ch;
    char *p;

    printf("Enter the first string: ");
    readLine(str1, MAX);
    printf("Enter the second string: ");
    readLine(str2, MAX);
    printf("Enter a character to search for: ");
    scanf(" %c", &ch);

    printf("\n--- String library functions ---\n");

    printf("1. strlen : length of \"%s\" = %zu, length of \"%s\" = %zu\n",
           str1, strlen(str1), str2, strlen(str2));

    strcpy(copy, str1);
    printf("2. strcpy : copy of the first string = \"%s\"\n", copy);

    strncpy(part, str1, 3);
    part[3] = '\0';
    printf("3. strncpy: first 3 characters of the first string = \"%s\"\n", part);

    strcpy(joined, str1);
    strcat(joined, " ");
    strcat(joined, str2);
    printf("4. strcat : both strings joined = \"%s\"\n", joined);

    printf("5. strcmp : the first string is %s the second string\n",
           compareResult(strcmp(str1, str2)));

    printf("6. strncmp: first 2 characters of the first string are %s those of the second string\n",
           compareResult(strncmp(str1, str2, 2)));

    p = strchr(str1, ch);
    if (p != NULL)
        printf("7. strchr : first '%c' in the first string is at position %ld\n", ch, (long)(p - str1) + 1);
    else
        printf("7. strchr : '%c' not found in the first string\n", ch);

    p = strrchr(str1, ch);
    if (p != NULL)
        printf("8. strrchr: last '%c' in the first string is at position %ld\n", ch, (long)(p - str1) + 1);
    else
        printf("8. strrchr: '%c' not found in the first string\n", ch);

    p = strstr(str1, str2);
    if (p != NULL)
        printf("9. strstr : the second string is found in the first string at position %ld\n", (long)(p - str1) + 1);
    else
        printf("9. strstr : the second string is not found in the first string\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (Hello World / World / o), (apple / apple / z), (banana / ban / a)

#1
Enter the first string: Hello World
Enter the second string: World
Enter a character to search for: o

--- String library functions ---
1. strlen : length of "Hello World" = 11, length of "World" = 5
2. strcpy : copy of the first string = "Hello World"
3. strncpy: first 3 characters of the first string = "Hel"
4. strcat : both strings joined = "Hello World World"
5. strcmp : the first string is less than the second string
6. strncmp: first 2 characters of the first string are less than those of the second string
7. strchr : first 'o' in the first string is at position 5
8. strrchr: last 'o' in the first string is at position 8
9. strstr : the second string is found in the first string at position 7

#2
Enter the first string: apple
Enter the second string: apple
Enter a character to search for: z

--- String library functions ---
1. strlen : length of "apple" = 5, length of "apple" = 5
2. strcpy : copy of the first string = "apple"
3. strncpy: first 3 characters of the first string = "app"
4. strcat : both strings joined = "apple apple"
5. strcmp : the first string is equal to the second string
6. strncmp: first 2 characters of the first string are equal to those of the second string
7. strchr : 'z' not found in the first string
8. strrchr: 'z' not found in the first string
9. strstr : the second string is found in the first string at position 1

#3
Enter the first string: banana
Enter the second string: ban
Enter a character to search for: a

--- String library functions ---
1. strlen : length of "banana" = 6, length of "ban" = 3
2. strcpy : copy of the first string = "banana"
3. strncpy: first 3 characters of the first string = "ban"
4. strcat : both strings joined = "banana ban"
5. strcmp : the first string is greater than the second string
6. strncmp: first 2 characters of the first string are equal to those of the second string
7. strchr : first 'a' in the first string is at position 2
8. strrchr: last 'a' in the first string is at position 6
9. strstr : the second string is found in the first string at position 1
*/
