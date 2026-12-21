#include "m2c.h"

extern void *data_021587c0;

s32 func_0202fdcc(s32 arg0, u32 arg1) {
    if ((u32) M2C_FIELD(data_021587c0, u32 *, 0x30) >= arg1) {
        return 1;
    }
    return 0;
}
