#include <stdio.h>

int main(){

    char chars[304] = {0};
    int integers[25] = {0};
    double reals[25] = {0};

    // Заполнение char-массива
    for (int i = 0; i < 304; i++){

        chars[i] = 'A' + (i % 26);
    }

    // Заполнение int-массива
    for (int i = 0; i < 25; i++){

        integers[i] = (i + 1) * 10;
    }

    // Заполнение double-массива
    for (int i = 0; i < 25; i++){

        reals[i] = (i + 1) * 1.5;
    }

    // Вывод char-массива
    printf("=== CHAR ARRAY ===\n");

    printf("sizeof(array) = %zu bytes\n", sizeof(chars));
    printf("sizeof(element) = %zu bytes\n", sizeof(chars[0]));
    printf("elements count = %zu\n\n", sizeof(chars) / sizeof(chars[0]));

    for (int i = 0; i < 304; i++){
        printf("%c ", chars[i]);

        if ((i + 1) % 10 == 0){

            printf("\n");
        }
    }

    // Вывод int-массива
    printf("\n\n=== INT ARRAY ===\n");

    printf("sizeof(array) = %zu bytes\n", sizeof(integers));
    printf("sizeof(element) = %zu bytes\n", sizeof(integers[0]));
    printf("elements count = %zu\n\n", sizeof(integers) / sizeof(integers[0]));

    for (int i = 0; i < 25; i++){

        printf("integers[%d] = %d\n", i, integers[i]);
    }

    // Вывод double-массива
    printf("\n=== DOUBLE ARRAY ===\n");

    printf("sizeof(array) = %zu bytes\n", sizeof(reals));
    printf("sizeof(element) = %zu bytes\n", sizeof(reals[0]));
    printf("elements count = %zu\n\n", sizeof(reals) / sizeof(reals[0]));

    for (int i = 0; i < 25; i++){
        printf("reals[%d] = %.2f\n", i, reals[i]);
    }

    return 0;
}

//gcc -Wall -Wextra -Wpedantic VPD_Laba02/arrays_correct.c -o VPD_Laba02/arrays_correct.exe && ./VPD_Laba02/arrays_correct.exe
//gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/arrays_correct.c -o VPD_Laba02/arrays_correct_O0.exe && ./VPD_Laba02/arrays_correct_O0.exe
//gcc -Wall -Wextra -Wpedantic -O2 VPD_Laba02/arrays_correct.c -o VPD_Laba02/arrays_correct_O2.exe && ./VPD_Laba02/arrays_correct_O2.exe