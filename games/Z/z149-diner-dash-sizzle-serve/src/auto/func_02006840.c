#include "m2c.h"

M2C_UNK func_02001a10();                            /* extern */

void func_02006840(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_02001a10();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
}
