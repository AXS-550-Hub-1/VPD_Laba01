#include <stdio.h> 

int main(){

    // a+++b
    int a = 5;
    int b = 3;

    int result = a+++b;

    printf("a+++b:\n");
    printf("a: %d\nb: %d\nresult: %d\n", a, b, result);

    // a---b
    a = 5;
    b = 3;

    result = a---b;

    printf("a---b:\n");
    printf("a: %d\nb: %d\nresult: %d\n", a, b, result);
    // a=b++ + ++b
    b = 4;
    a = b++ + ++b;

    // Результаты для таблицы
    a = 5;
    b = 2;
    printf("a + b = %d\n", a + b);
    printf("a * b = %d\n", a * b);
    printf("a << b = %d\n", a << b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a & b = %d\n", a & b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);

    // Операции со скобками
    int c = 3;
    // Пример 1: сложение и умножение
    int result1 = a + b * c;
    int result2 = (a + b) * c;

    // Пример 2: сложение и побитовый сдвиг
    int result3 = a + b << 1;
    int result4 = a + (b << 1);

    // Пример 3: вычитание и целочисленное деление
    int result5 = a - b / c;
    int result6 = (a - b) / c;

    printf("Example 1:\n");
    printf("Without parentheses: %d\n", result1);
    printf("With parentheses:    %d\n\n", result2);

    printf("Example 2:\n");
    printf("Without parentheses: %d\n", result3);
    printf("With parentheses:    %d\n\n", result4);

    printf("Example 3:\n");
    printf("Without parentheses: %d\n", result5);
    printf("With parentheses:    %d\n", result6);

    return 0;
}


//gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/tokens.c -o VPD_Laba02/tokens_O0.exe && ./VPD_Laba02/tokens_O0.exe