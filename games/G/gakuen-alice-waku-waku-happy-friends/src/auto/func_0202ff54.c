#include "m2c.h"

extern void *data_021587c0;

void func_0202ff54(s32 arg0, u32 arg1) {
    if (arg1 < 1U) {
        return;
    }
    if (arg1 > 0xCU) {
        return;
    }
    M2C_FIELD(data_021587c0, s8 *, 0x241C) = (s8) arg1;
}
