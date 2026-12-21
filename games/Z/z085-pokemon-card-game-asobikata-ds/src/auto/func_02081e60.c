/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_02081e60(void *arg0, u32 arg1) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r6;
    s32 var_r7;
    void *temp_r1_2;
    void *temp_r2;

    var_r6 = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    if (var_r6 < 0) {
        return;
    }
loop_3:
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    var_r7  = var_r6;
    var_r2  = 0;
    if ((var_r6 >= (s32) (0 - temp_r1)) && (var_r6 < temp_r1)) {
        var_r2 = 1;
    }
    if (var_r2 == 0) {
        func_0207194c();
    }
    if (var_r6 < 0) {
        var_r7 += M2C_FIELD(arg0, s32 *, 0x3C);
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x40) + (var_r7 * 8);
    if (M2C_FIELD(temp_r2, u8 *, 4) == 0) {
        temp_r1_2 = M2C_FIELD(temp_r2, void **, 0);
        if (((u32) M2C_FIELD(temp_r1_2, u32 *, 0xC) <= arg1) && (arg1 < (u32) M2C_FIELD(temp_r1_2, u32 *, 0x14))) {
            M2C_FIELD(temp_r2, u8 *, 4) = 1U;
            return;
        }
    }
    var_r6 -= 1;
    if (var_r6 < 0) {
        return;
    }
    goto loop_3;
}
