#include <stdio.h>

int main(void)
{
    auto int local_value = 304;

    printf("local_value = %d\n", local_value);

    auto inferred_value = 304;

    printf("inferred_value = %d\n", inferred_value);

    return 0;
}
// С17
//gcc -std=c17 -Wall -Wextra -Wpedantic VPD_Laba02/standart_tests.c -o VPD_Laba02/standart_tests.exe && ./VPD_Laba02/standart_tests.exe
// С23
//gcc -std=c23 -Wall -Wextra -Wpedantic VPD_Laba02/standart_tests.c -o VPD_Laba02/standart_tests.exe && ./VPD_Laba02/standart_tests.exe