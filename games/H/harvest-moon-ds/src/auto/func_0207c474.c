/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_020b2978(void *);                          /* extern */
s32 func_020ba190();                                /* extern */
M2C_UNK func_0212fe94(s32, s32, M2C_UNK, s16, s32, s32, s32, s32, s32); /* extern */

void func_0207c474(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r3;
    void *temp_r4;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x42B0);
    if (temp_r3 == -1) {
        return;
    }
    temp_r4 = arg0 + 0x45A4 + (temp_r3 * 8);
    if (func_020b2978(temp_r4) != 0) {
        func_0212fe94(arg1 + 8, 0x39E, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x7D0E) = 1;
    M2C_FIELD(arg0, s16 *, 0x7D10) = -1;
    M2C_FIELD(arg0, s32 *, 0x7D14) = (s32) M2C_FIELD(arg0, s32 *, 0x42B0);
    M2C_FIELD(arg0, s32 *, 0x7D18) = func_020ba190();
    func_0212fe94(arg1 + 8, 0x39D, arg2, M2C_FIELD(temp_r4, s16 *, 0), (s32) M2C_FIELD(temp_r4, s8 *, 3), 0, 0, 0, 0);
}
