#include "m2c.h"

s32 func_02038918();                        /* extern */
s32 func_02038bbc();                         /* extern */
M2C_UNK func_020e4a6c();                 /* extern */
M2C_UNK func_020e5c68();                      /* extern */

void func_020e5364(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r4 = saved_reg_r4;
    if (((u32) ((M2C_FIELD(arg0, s32 *, 0x48) * 0xA) + M2C_FIELD(arg0, s32 *, 0x44)) >= (u32) M2C_FIELD(arg0, u32 *, 0x1C)) ||
        ((s32) ((s32) M2C_FIELD(arg0, s32 *, 0x4C) >> 0xC) >= (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 0xC))) {
        func_020e5c68(arg0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r0 != 0) {
        temp_r0_2                    = temp_r0 - 1;
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0_2;
        if (temp_r0_2 == 0) {
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
            if (temp_r0_3 == 0) {
                var_r7 = 1;
            } else {
                var_r7 = func_02038918(1, temp_r0_3 + 1);
            }
            var_r6 = func_02038bbc(0x64);
            if (var_r7 > 0) {
                do {
                    if ((var_r6 & 3) == var_r4) {
                        var_r6 += 1;
                    }
                    var_r4 = var_r6 & 3;
                    func_020e4a6c(arg0, var_r4);
                    var_r7 -= 1;
                } while (var_r7 > 0);
            }
            M2C_FIELD(arg0, s32 *, 0x30) = func_02038918(0x1E - M2C_FIELD(arg0, s32 *, 0x18), 0x2D);
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r0_4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r0_4 - 1);
    }
}
