#include <stdio.h>

void main() {

    int number = 235;
    int variable = 10;
    unsigned int u_number;
    double d_number;
    printf("Decimal: %d, Octal: %o, Hexadecimal: %x, Address: %p\n", number, number, number, (void*)&variable);

    printf("AAA\tBBB\n"); 
    printf("first\rSECOND\n"); 
    printf("one\0two\n");   // Выводится только one, т. к. строка "one\0two\n" функцией printf выводится по правилам вывода строк со считыванием 
                            // управляющих символов и вывод прекращается при первой встрече управляющей последовательности \0
    printf("quote: \"C\" and slash: \\\n"); 

    // Чтение int
    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        fprintf(stderr, "Invalid integer input\n");
        return;
    }

    // Чтение unsigned int
    printf("Enter an unsigned integer: ");
    if (scanf("%u", &u_number) != 1) {
        fprintf(stderr, "Invalid unsigned integer input\n");
        return;
    }

    // Чтение double
    printf("Enter a double: ");
    if (scanf("%lf", &d_number) != 1) {
        fprintf(stderr, "Invalid double input\n");
        return;
    }
    return;
}

//gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/escape_sequences.c -o VPD_Laba02/escape_sequences_O0.exe && ./VPD_Laba02/escape_sequences_O0.exe