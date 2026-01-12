#include "sensor_hal.h"

int read_temperature(void) {
    static int temp[] = {70, 75, 80, 120, 130, 85};
    static int i = 0;
    return temp[i++ % 6];
}

int read_voltage(void) {
    static int volt[] = {3300, 3250, 3000, 2500, 3300};
    static int i = 0;
    return volt[i++ % 5];
}
