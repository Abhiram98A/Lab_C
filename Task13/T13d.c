/*Question: Write a C program to illustrate command-line arguments. */
#include <stdio.h>

int main(int argc, char *argv[]) {
    int i;

    printf("Program name: %s\n", argv[0]);
    printf("Number of arguments passed: %d\n", argc - 1);

    if (argc == 1) {
        printf("No command-line arguments given. Usage: %s arg1 arg2 ...\n", argv[0]);
        return 0;
    }

    for (i = 1; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    printf("End of command-line arguments.\n");

    return 0;
}

//Output:
/*
Sample Input/Output: (10 20 30), (hello 5 world 7), (no arguments)

#1
$ ./T13d 10 20 30
Program name: ./T13d
Number of arguments passed: 3
argv[1] = 10
argv[2] = 20
argv[3] = 30

#2
$ ./T13d hello 5 world 7
Program name: ./T13d
Number of arguments passed: 4
argv[1] = hello
argv[2] = 5
argv[3] = world
argv[4] = 7

#3
$ ./T13d
Program name: ./T13d
Number of arguments passed: 0
No command-line arguments given. Usage: ./T13d arg1 arg2 ...
*/
