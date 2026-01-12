#include "scheduler.h"
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

void scheduler_delay(void) {
#ifdef _WIN32
    Sleep(1000);   // 1 second
#else
    sleep(1);
#endif
}
