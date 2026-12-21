#include "engine.h"
#include "m2c.h"

void func_020f5930(s32 arg0, s32 arg1) {
    u16 var_r3;

    var_r3            = 0;
    *(M2C_UNK *) arg1 = 0;
    do {
        M2C_FIELD((arg1 + (var_r3 * 2)), u16 *, 4) = var_r3;
        var_r3 += 1;
    } while ((u32) var_r3 < 0x10U);
}
