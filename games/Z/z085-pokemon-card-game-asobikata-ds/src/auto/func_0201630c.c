#include "m2c.h"

void func_0201630c(s32 arg0, void *arg1, s32 arg2) {
    if (!(M2C_FIELD(arg1, s32 *, 0) & 0x200)) {
        M2C_FIELD(arg1, s32 *, 0xC)  = arg2;
        M2C_FIELD(arg1, s32 *, 0x20) = arg2;
    }
}
