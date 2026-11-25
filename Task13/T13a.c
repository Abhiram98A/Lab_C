/*Question: Write a C program to create a user-defined data-type Complex and implement addition, subtraction, and multiplication operations on complex numbers. */
#include <stdio.h>

typedef struct {
    float real;
    float imag;
} Complex;

Complex add(Complex a, Complex b) {
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex subtract(Complex a, Complex b) {
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

/* (a + bi)(c + di) = (ac - bd) + (ad + bc)i */
Complex multiply(Complex a, Complex b) {
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag + a.imag * b.real;
    return result;
}

void printComplex(Complex c) {
    if (c.imag >= 0)
        printf("%.2f + %.2fi\n", c.real, c.imag);
    else
        printf("%.2f - %.2fi\n", c.real, -c.imag);
}

int main() {
    Complex c1, c2, result;

    printf("Enter the first complex number (real imaginary): ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter the second complex number (real imaginary): ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = add(c1, c2);
    printf("Sum        = ");
    printComplex(result);

    result = subtract(c1, c2);
    printf("Difference = ");
    printComplex(result);

    result = multiply(c1, c2);
    printf("Product    = ");
    printComplex(result);

    return 0;
}

//Output:
/*
Sample Input/Output: ((3 + 4i) and (1 + 2i)), ((2.5 - 1i) and (0 + 3i))

#1
Enter the first complex number (real imaginary): 3 4
Enter the second complex number (real imaginary): 1 2
Sum        = 4.00 + 6.00i
Difference = 2.00 + 2.00i
Product    = -5.00 + 10.00i

#2
Enter the first complex number (real imaginary): 2.5 -1
Enter the second complex number (real imaginary): 0 3
Sum        = 2.50 + 2.00i
Difference = 2.50 - 4.00i
Product    = 3.00 + 7.50i
*/
