#include "m2c.h"

M2C_UNK func_02099d64(M2C_UNK, u16, u16);           /* extern */

void func_0209a204(M2C_UNK arg0, u16 arg1, u16 arg2, s32 arg3, u16 arg4) {
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    u16 var_r4;
    s32 var_r10;
    s32 temp_r0_2;
    s32 temp_r0;
    u16 var_r5;
    s32 var_r6;
    s32 sp4;
    s32 sp0;

    var_r5  = arg1;
    var_r4  = arg2;
    var_r9  = 1;
    var_r7  = arg3 - var_r5;
    var_r10 = 1;
    var_r8  = arg4 - var_r4;
    if (var_r7 < 0) {
        var_r7 = 0 - var_r7;
        var_r9 = -1;
    }
    if (var_r8 < 0) {
        var_r8  = 0 - var_r8;
        var_r10 = -1;
    }
    if (var_r7 > var_r8) {
        sp4    = 0;
        var_r6 = var_r7 >> 1;
        if (var_r7 <= 0) {
            return;
        }
        do {
            func_02099d64(arg0, var_r5, var_r4);
            var_r5 += var_r9;
            var_r6 -= var_r8;
            if (var_r6 < 0) {
                var_r4 += var_r10;
                var_r6 += var_r7;
            }
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
        } while (temp_r0 < var_r7);
        return;
    }
    sp0      = 0;
    var_r6_2 = var_r8 >> 1;
    if (var_r8 <= 0) {
        return;
    }
    do {
        func_02099d64(arg0, var_r5, var_r4);
        var_r4 += var_r10;
        var_r6_2 -= var_r7;
        if (var_r6_2 < 0) {
            var_r5 += var_r9;
            var_r6_2 += var_r8;
        }
        temp_r0_2 = sp0 + 1;
        sp0       = temp_r0_2;
    } while (temp_r0_2 < var_r8);
}
