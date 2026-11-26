#include <stdio.h> 

/*
int main(void) { 
#ifdef __STDC_VERSION__ 
    printf("__STDC_VERSION__ = %ld\n", (long)__STDC_VERSION__); 
#else 
    printf("__STDC_VERSION__ is not defined\n"); 
#endif 
    return 0; 

}


int main(void) {
    // Однострочный комментарий
    for (int i = 0; i < 5; i++) { }
    return 0;
}


_Static_assert(sizeof(int) >= 4, "int too small");

int main(void) {
    return 0;
}

int main(void) {
    int mask = 0b100110000;
    return 0;
}

*/

int main(void) {
    auto x = 304;
    return 0;
}

/*
gcc -Wall -Wextra -Wpedantic VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe

gcc -Wall -Wextra -Wpedantic -std=c90 VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe
gcc -Wall -Wextra -Wpedantic -std=c99 VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe
gcc -Wall -Wextra -Wpedantic -std=c11 VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe
gcc -Wall -Wextra -Wpedantic -std=c17 VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe
gcc -Wall -Wextra -Wpedantic -std=c23 VPD_Laba02/standart_check.c -o VPD_Laba02/standart_check.exe && ./VPD_Laba02/standart_check.exe
*/