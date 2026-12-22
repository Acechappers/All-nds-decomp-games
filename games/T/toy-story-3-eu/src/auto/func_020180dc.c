/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201970c(s32, s32, u32);               /* extern */
extern M2C_UNK (*data_0219bafc)(void *);

void func_020180dc(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_r0_2;
    s32 var_r8;
    u32 temp_r0;
    u32 temp_r1;
    u32 var_r6;
    u32 var_r7;

    var_r7 = arg2;
    var_r8 = arg1;
    if (var_r7 == 0) {
        return;
    }
    do {
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x54);
        var_r6  = 0x40 - temp_r1;
        if (var_r6 > var_r7) {
            var_r6 = var_r7;
        }
        func_0201970c(var_r8, arg0 + 0x14 + temp_r1, var_r6);
        var_r8 += var_r6;
        temp_r0                      = M2C_FIELD(arg0, u32 *, 0x54) + var_r6;
        M2C_FIELD(arg0, u32 *, 0x54) = temp_r0;
        var_r7 -= var_r6;
        if (temp_r0 >= 0x40U) {
            data_0219bafc(arg0);
            M2C_FIELD(arg0, u32 *, 0x54) = 0U;
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x58) + 1;
            M2C_FIELD(arg0, s32 *, 0x58) = temp_r0_2;
            if (temp_r0_2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
            }
        }
    } while (var_r7 != 0);
}
