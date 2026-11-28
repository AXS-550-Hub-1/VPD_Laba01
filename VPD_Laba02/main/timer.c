#include <time.h>
#include <windows.h>
#include "timer.h"

static time_t wall_time;
static clock_t cpu_time;
static double hi_time;


void timer_start(){
    wall_time = time(NULL);
    cpu_time = clock();
    hi_time = highres_seconds();
}

double* timer_stop(){

    static double res[3] = {0};

    time_t wall_time_now = time(NULL); 
    clock_t cpu_time_now = clock();
    double hi_time_now = highres_seconds();

    res[0] = difftime(wall_time_now, wall_time);
    res[1] = (double)(cpu_time_now - cpu_time) / CLOCKS_PER_SEC; 
    res[2] = hi_time_now - hi_time;

    return res;
}

double highres_seconds(void){ 

    LARGE_INTEGER counter, frequency; 
    QueryPerformanceFrequency(&frequency); 
    QueryPerformanceCounter(&counter); 
    return (double)counter.QuadPart / (double)frequency.QuadPart; 

} 
/*
gcc -c VPD_Laba02/main/timer.c -o VPD_Laba02/main/timer.o
*/