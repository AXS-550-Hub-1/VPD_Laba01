#include "device.h"

unsigned long global_runs = 0;
static unsigned long internal = 0;

void device_tick(void)
{
    static unsigned long calls = 0;

    ++global_runs;
    ++internal;
    ++calls;
}

unsigned long device_internal_calls(void)
{
    return internal;
}