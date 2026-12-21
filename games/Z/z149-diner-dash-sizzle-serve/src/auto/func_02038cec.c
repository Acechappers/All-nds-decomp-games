#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_020e1e24;

s32 func_02038cec(void) {
    s32 temp_r3;
    s32 var_r0;
    u8 var_r2;

    var_r0 = 0;
    var_r2 = 0;
    do {
        temp_r3 = M2C_FIELD(((var_r2 * 0x14) + (s32) &data_020e1e24), s32 *, 0x98);
        var_r2 += 1;
        var_r0 += temp_r3;
    } while ((u32) var_r2 < 0x46U);
    return var_r0;
}
