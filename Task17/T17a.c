/*Question: Write a program to find 2's complement of a number. */
#include <stdio.h>
#include <string.h>

int main() {
    char bin[33], ones[33], twos[33];
    int len, i, carry;

    printf("Enter a binary number (up to 32 bits): ");
    scanf("%32s", bin);

    len = strlen(bin);

    /* validate the input */
    for (i = 0; i < len; i++) {
        if (bin[i] != '0' && bin[i] != '1') {
            printf("Error: Enter only 0s and 1s.\n");
            return 0;
        }
    }

    /* 1's complement: flip every bit */
    for (i = 0; i < len; i++)
        ones[i] = (bin[i] == '0') ? '1' : '0';
    ones[len] = '\0';

    /* 2's complement: add 1 to the 1's complement (a carry out of the last bit is dropped) */
    strcpy(twos, ones);
    carry = 1;
    for (i = len - 1; i >= 0 && carry; i--) {
        if (twos[i] == '0') {
            twos[i] = '1';
            carry = 0;
        } else {
            twos[i] = '0';
        }
    }

    printf("Original number  : %s\n", bin);
    printf("1's complement   : %s\n", ones);
    printf("2's complement   : %s\n", twos);

    return 0;
}

//Output:
/*
Sample Input/Output: (1011), (0000), (10000), (invalid input 102)

#1
Enter a binary number (up to 32 bits): 1011
Original number  : 1011
1's complement   : 0100
2's complement   : 0101

#2
Enter a binary number (up to 32 bits): 0000
Original number  : 0000
1's complement   : 1111
2's complement   : 0000

#3
Enter a binary number (up to 32 bits): 10000
Original number  : 10000
1's complement   : 01111
2's complement   : 10000

#4
Enter a binary number (up to 32 bits): 102
Error: Enter only 0s and 1s.
*/
