#include "m2c.h"

s32 func_0201d9f0();                    /* extern */

void *func_02050e50(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r2_2;
    s32 var_r2_3;
    void *var_r3;
    void *var_r3_2;

    if ((u32) (arg1 + arg2) > (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
        return NULL;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r6 == 0) {
        var_r2 = 0x20;
    } else {
        var_r2 = 0x200;
    }
    temp_r5 = func_0201d9f0(arg1, var_r2);
    if (temp_r6 == 0) {
        var_r1 = 0x20;
    } else {
        var_r1 = 0x200;
    }
    temp_r0  = func_0201d9f0(arg2, var_r1);
    var_r2_2 = 0;
    if (temp_r0 > 0) {
        var_r3 = arg0 + temp_r5;
    loop_10:
        if (M2C_FIELD(var_r3, u8 *, 0xC) != 0) {
            return NULL;
        }
        var_r2_2 += 1;
        var_r3 += 1;
        if (var_r2_2 >= temp_r0) {
            goto block_13;
        }
        goto loop_10;
    }
block_13:
    var_r2_3 = 0;
    if (temp_r0 > 0) {
        var_r3_2 = arg0 + temp_r5;
        do {
            var_r2_3 += 1;
            M2C_FIELD(var_r3_2, s8 *, 0xC) = 1;
            var_r3_2 += 1;
        } while (var_r2_3 < temp_r0);
    }
    return arg0 + 4;
}
