#ifndef FAULT_DETECT_H
#define FAULT_DETECT_H

typedef enum {
    FAULT_NONE,
    FAULT_OVERTEMP,
    FAULT_LOW_VOLTAGE
} FaultType;

FaultType detect_fault(int temperature, int voltage);

#endif
