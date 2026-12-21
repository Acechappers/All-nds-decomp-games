#include "m2c.h"

s32 func_0204ab7c(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return (s32) M2C_FIELD(arg0, s32 *, 8) >> 0x10;
        case 1:
            return (s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0x10;
        default:
            return -1;
    }
}
