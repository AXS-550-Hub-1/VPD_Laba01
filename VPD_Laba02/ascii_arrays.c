#include <stdio.h>

int main(){
    
    char a[] = {'M', 'A', 'I', '3', '0', '4'};
    short b[] = {'M', 'A', 'I', '3', '0', '4'};
    int c[] = {'M', 'A', 'I', '3', '0', '4'};
    unsigned long long d[] = {'M', 'A', 'I', '3', '0', '4'};

    // Вывод массива char
    printf("Array a (char): ");

    for (size_t i = 0; i < sizeof(a) / sizeof(a[0]); ++i){
        printf("%c", a[i]);
    }

    printf("\nsizeof(a) = %zu bytes\n\n", sizeof(a));

    // Вывод массива short
    printf("Array b (short): ");

    for (size_t i = 0; i < sizeof(b) / sizeof(b[0]); ++i){
        printf("%c", (char)b[i]);
    } 

    printf("\nsizeof(b) = %zu bytes\n\n", sizeof(b));

    // Вывод массива int
    printf("Array c (int): ");

    for (size_t i = 0; i < sizeof(c) / sizeof(c[0]); ++i){
        printf("%c", (char)c[i]);
    }

    printf("\nsizeof(c) = %zu bytes\n\n", sizeof(c));

    // Вывод массива unsigned long long
    printf("Array d (unsigned long long): ");

    for (size_t i = 0; i < sizeof(d) / sizeof(d[0]); ++i){
        printf("%c", (char)d[i]);
    }

    printf("\nsizeof(d) = %zu bytes\n", sizeof(d));
    
    
    // char a[] = {'M', 'A', 'I', '3', '0', '4', '\0'};
    // short b[] = {'M', 'A', 'I', '3', '0', '4', '\0'}; //Little Endian
    // int c[] = {'M', 'A', 'I', '3', '0', '4', '\0'};
    // unsigned long long d[] = {'M', 'A', 'I', '3', '0', '4', '\0'};

    // printf("Array a (char): %s\n", a);

    // printf("Array b (short): %s\n", b);

    // printf("Array c (int): %s\n", c);

    // printf("Array d (unsigned long long): %s\n", d);
    

    return 0;
}

//gcc VPD_Laba02/ascii_arrays.c -o VPD_Laba02/ascii_arrays.exe && ./VPD_Laba02/ascii_arrays.exe
//gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/ascii_arrays.c -o VPD_Laba02/ascii_arrays_O0.exe && ./VPD_Laba02/ascii_arrays_O0.exe
//gcc -Wall -Wextra -Wpedantic -O2 VPD_Laba02/ascii_arrays.c -o VPD_Laba02/ascii_arrays_O2.exe && ./VPD_Laba02/ascii_arrays_O2.exe