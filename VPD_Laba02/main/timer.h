#ifndef TIMER_H
#define TIMER_H
#include <time.h>

extern time_t wall_time;
extern clock_t cpu_time;
extern double hi_time;

double highres_seconds(void);
void timer_start();
double* timer_stop();

#endif