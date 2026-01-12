#include "fault_diag.h"

const char* diagnose_fault(FaultType fault) {
    switch (fault) {
        case FAULT_OVERTEMP:
            return "Over-temperature detected for multiple cycles";
        case FAULT_LOW_VOLTAGE:
            return "Voltage dropped below safe operating limit";
        default:
            return "No fault";
    }
}
