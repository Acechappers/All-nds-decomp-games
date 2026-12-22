#include "m2c.h"

extern u32 data_0219b8bc;

s32 func_02007de4(void) {
    u32 temp_r0;

    temp_r0       = (data_0219b8bc * 0x41C64E6D) + 0x3039;
    data_0219b8bc = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
