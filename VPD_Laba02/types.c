#include <limits.h> 
#include <stdint.h> 
#include <stdio.h> 

int main(){
    int a = 304;
    int b = 0460;       /* octal */
    int c = 0x130;      /* hexadecimal */

    /* Binary literal (C23) */
    int d = 0b100110000;

    uint64_t result = 1;

    printf("char:                %zu bytes\n", sizeof(char));
    printf("signed char:         %zu bytes\n", sizeof(signed char));
    printf("unsigned char:       %zu bytes\n", sizeof(unsigned char));
    printf("short:               %zu bytes\n", sizeof(short));
    printf("unsigned short:      %zu bytes\n", sizeof(unsigned short));
    printf("int:                 %zu bytes\n", sizeof(int));
    printf("unsigned int:        %zu bytes\n", sizeof(unsigned int));
    printf("long:                %zu bytes\n", sizeof(long));
    printf("unsigned long:       %zu bytes\n", sizeof(unsigned long));
    printf("long long:           %zu bytes\n", sizeof(long long));
    printf("unsigned long long:  %zu bytes\n", sizeof(unsigned long long));
    printf("float:               %zu bytes\n", sizeof(float));
    printf("double:              %zu bytes\n", sizeof(double));
    printf("long double:         %zu bytes\n", sizeof(long double));
    printf("void *:              %zu bytes\n", sizeof(void *));
    printf("uint8_t:             %zu bytes\n", sizeof(uint8_t));
    printf("uint16_t:            %zu bytes\n", sizeof(uint16_t));
    printf("uint32_t:            %zu bytes\n", sizeof(uint32_t));
    printf("uint64_t:            %zu bytes\n", sizeof(uint64_t));
    
    printf("\nsizeof(int) = %zu\n", sizeof(int)); 
    printf("INT_MIN = %d, INT_MAX = %d\n", INT_MIN, INT_MAX); 
    printf("UINT32_MAX = %llu\n", (unsigned long long)UINT32_MAX);

    printf("\nEquality check:\n");
    printf("a == b: %d\n", a == b);
    printf("a == c: %d\n", a == c);
    printf("a == d: %d\n", a == d);

    printf("\na: dec=%d oct=%o hex=%X\n", a, a, a);

    if (a == b && b == c && c == d){
        printf("All values are equal!\n");
    }
    else{
        printf("Values are NOT equal!\n");
    }

     printf("\nPowers of 2 (2^0 ... 2^20):\n\n");

    for (int i = 0; i <= 20; i++){

        printf("2^%-2d = %d\n", i, result);
        result <<= 1;

    }

    result = 1;

    printf("\nLargest powers:\n");

    result <<= 32;

    printf("2^32 = %llu\n", result);

    result <<= 16;

    printf("2^48 = %llu\n", result);

    result <<= 16;
    
    printf("2^64 = %llu\n", result);

    return 0;
}

//gcc VPD_Laba02/types.c -o VPD_Laba02/types.exe && ./VPD_Laba02/types.exe