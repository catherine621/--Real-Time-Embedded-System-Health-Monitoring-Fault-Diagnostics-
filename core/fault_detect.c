#include "fault_detect.h"

FaultType detect_fault(int temperature, int voltage) {
    if (temperature > 120) {
        return FAULT_OVERTEMP;
    }
    if (voltage < 2800) {
        return FAULT_LOW_VOLTAGE;
    }
    return FAULT_NONE;
}
