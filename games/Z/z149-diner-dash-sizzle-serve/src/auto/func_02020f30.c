#include "m2c.h"

M2C_UNK func_0201de8c(M2C_UNK, s32 *, s32 *);       /* extern */

s32 func_02020f30(void *arg0, M2C_UNK arg1, s8 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r2;
    u32 var_r3;
    void *temp_r1;
    void *temp_r1_2;
    void *var_r2;

    func_0201de8c(arg1, &sp4, &sp0);
    var_r2 = arg0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r2, u16 *, 0x4C) == 0) {
        temp_r1 = M2C_FIELD(var_r2, void **, 0x50);
        if (temp_r1 != NULL) {
            if (arg2 == M2C_FIELD(var_r2, u8 *, 0x54)) {
                temp_r1_2 = M2C_FIELD(temp_r1, void **, 4);
                if ((sp4 == M2C_FIELD(temp_r1_2, u16 *, 0x10)) && (sp0 == M2C_FIELD(temp_r1_2, u16 *, 0x12))) {
                    return (var_r3 * 0xC) + (s32) (arg0 + 0x4C);
                }
            }
            goto block_10;
        }
        temp_r2                                 = var_r3 * 0xC;
        M2C_FIELD((arg0 + temp_r2), s8 *, 0x54) = arg2;
        return (s32) (arg0 + 0x4C + temp_r2);
    }
block_10:
    var_r3 += 1;
    var_r2 += 0xC;
    if (var_r3 >= 8U) {
        return 0;
    }
    goto loop_1;
}
