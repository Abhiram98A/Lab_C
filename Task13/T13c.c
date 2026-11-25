/*Question: Write a C program to illustrate the user-defined data type union. */
#include <stdio.h>
#include <string.h>

union Data {
    int i;
    float f;
    char str[20];
};

struct Record {
    int i;
    float f;
    char str[20];
};

int main() {
    union Data d;

    printf("Size of union Data    = %zu bytes\n", sizeof(union Data));
    printf("Size of struct Record = %zu bytes\n", sizeof(struct Record));

    d.i = 10;
    printf("\nAfter d.i = 10 : d.i = %d\n", d.i);

    d.f = 220.5f;
    printf("After d.f = 220.5 : d.f = %.1f (d.i is overwritten and no longer meaningful)\n", d.f);

    strcpy(d.str, "Union");
    printf("After d.str = \"Union\" : d.str = %s (d.i and d.f are overwritten)\n", d.str);

    if ((void *)&d.i == (void *)&d.f && (void *)&d.f == (void *)d.str)
        printf("\nAll members of a union share the same memory address.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (no input)

#1
Size of union Data    = 20 bytes
Size of struct Record = 28 bytes

After d.i = 10 : d.i = 10
After d.f = 220.5 : d.f = 220.5 (d.i is overwritten and no longer meaningful)
After d.str = "Union" : d.str = Union (d.i and d.f are overwritten)

All members of a union share the same memory address.
*/
