#include "m2c.h"

M2C_UNK func_020072f0();               /* extern */
extern M2C_UNK (*data_02096730)(void *, s32, s32);

void func_0200ad84(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_r6;
    s32 var_r7;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r4;
    u32 var_r8;

    var_r8  = arg2;
    var_r9  = arg1;
    temp_r6 = arg0 + 0x20;
    if (var_r8 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r1 = temp_r0 + (var_r8 * 8);
    if (temp_r1 < temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (var_r8 >> 0x1D));
    M2C_FIELD(arg0, u32 *, 0x14) = temp_r1;
    temp_r1_2                    = M2C_FIELD(arg0, u32 *, 0x1C);
    if (temp_r1_2 != 0) {
        if ((u32) (temp_r1_2 + var_r8) >= 0x40U) {
            temp_r4 = 0x40 - temp_r1_2;
            func_020072f0(var_r9, temp_r6 + temp_r1_2, temp_r4);
            var_r8 -= temp_r4;
            var_r9 += temp_r4;
            data_02096730(arg0, temp_r6, 0x40);
            M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
            goto block_8;
        }
        func_020072f0(var_r9, temp_r6 + temp_r1_2, var_r8);
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + var_r8);
        return;
    }
block_8:
    if (var_r8 >= 0x40U) {
        var_r7 = var_r8 & ~0x3F;
        var_r8 -= var_r7;
        if (!(var_r9 & 3)) {
            data_02096730(arg0, var_r9, var_r7);
            var_r9 += var_r7;
        } else {
            do {
                func_020072f0(var_r9, temp_r6, 0x40U);
                var_r9 += 0x40;
                data_02096730(arg0, temp_r6, 0x40);
                var_r7 -= 0x40;
            } while (var_r7 > 0);
        }
    }
    M2C_FIELD(arg0, u32 *, 0x1C) = var_r8;
    if (var_r8 == 0) {
        return;
    }
    func_020072f0(var_r9, temp_r6, var_r8);
}
