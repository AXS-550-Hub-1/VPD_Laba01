#include <stdio.h>

#define STRINGIFY(x) #x
#define CONCAT(a, b) a##b

#ifdef DEBUG
    #define DEBUG_LOG(msg) fprintf(stderr, "DEBUG: %s\n", msg)
#else
    #define DEBUG_LOG(msg) ((void)0)
#endif

int main(void)
{
    int CONCAT(my, _value) = 304;

    printf("Value: %d\n", my_value);

    printf("Stringify: %s\n", STRINGIFY(hello));

    DEBUG_LOG("Program started");

    printf("Program finished\n");

    return 0;
}

//gcc -Wall -Wextra -Wpedantic VPD_Laba02/compile_test_2.c -o VPD_Laba02/compile_test_2.exe && ./VPD_Laba02/compile_test_2.exe
//gcc -Wall -Wextra -Wpedantic -DDEBAG VPD_Laba02/compile_test_2.c -o VPD_Laba02/compile_test_2.exe && ./VPD_Laba02/compile_test_2.exe
