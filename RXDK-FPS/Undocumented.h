#pragma once

#include <xtl.h>

// The kernel functions used here are declared by the SDK (xtl.h).

#define PIC_ADDRESS 0x20
#define MB_TEMP 0x0A
#define CPU_TEMP 0x09

#define HalReadSMBusByte(SlaveAddress, CommandCode, DataValue) HalReadSMBusValue(SlaveAddress, CommandCode, FALSE, DataValue)