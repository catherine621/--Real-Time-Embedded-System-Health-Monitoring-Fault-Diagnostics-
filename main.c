#include <stdio.h>
#include "sensor_hal.h"
#include "scheduler.h"
#include "fault_detect.h"
#include "fault_diag.h"
#include "logger.h"

int main(void) {
    while (1) {
        int temperature = read_temperature();
        int voltage = read_voltage();

        printf("\nTemp: %d C | Voltage: %d mV\n", temperature, voltage);

        FaultType fault = detect_fault(temperature, voltage);

        if (fault != FAULT_NONE) {
            log_message("FAULT DETECTED");
            log_message(diagnose_fault(fault));
        } else {
            log_message("System operating normally");
        }

        scheduler_delay();
    }
    return 0;
}
