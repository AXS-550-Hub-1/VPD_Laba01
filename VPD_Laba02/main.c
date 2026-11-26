#include <stdio.h>
#include "device.h"

int main(){

    device_tick();
    device_tick();
    device_tick();

    printf("global_runs = %lu\n", global_runs);

    // Попытка обратиться к internal:
    printf("internal = %lu\n", internal);

    return 0;
}

//gcc -Wall -Wextra -Wpedantic VPD_Laba02/main.c VPD_Laba02/device.c -o VPD_Laba02/main.exe && ./VPD_Laba02/main.exe