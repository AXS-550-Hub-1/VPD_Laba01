#include <stdio.h>

#define BAD_SQUARE(x) x * x
#define GOOD_SQUARE(x) ((x) * (x))

int main(){
    int i = 5;
    printf("%d\n", BAD_SQUARE(2 + 3));
    printf("%d\n", GOOD_SQUARE(2 + 3));

    // Неопределённое поведение
    // printf("%d\n", GOOD_SQUARE(i++));

    return 0;
}

//gcc -Wall -Wextra -Wpedantic VPD_Laba02/compile_test.c -o VPD_Laba02/compile_test.exe && ./VPD_Laba02/compile_test.exe