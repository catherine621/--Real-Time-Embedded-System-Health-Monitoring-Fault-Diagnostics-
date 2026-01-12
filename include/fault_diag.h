#ifndef FAULT_DIAG_H
#define FAULT_DIAG_H

#include "fault_detect.h"   // 👈 THIS LINE IS CRITICAL

const char* diagnose_fault(FaultType fault);

#endif
