/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_02001180(s32, s32);                        /* extern */
M2C_UNK func_02035240(M2C_UNK);                     /* extern */

void func_0207ab34(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, void **, 0x1650) == NULL) {
        return;
    }
    temp_r2 = func_02001180(arg1 << 0xC, arg2 << 0xC) * 2;
    if (temp_r2 > 0x64) {
        if (temp_r2 < 0x4CC) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1694), s16 *, 0x14) = 1;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1694), s32 *, 8) = temp_r2;
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1694), s32 *, 0x18) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1650), s16 *, 0x14) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1694), s32 *, 0x18) = 0;
    func_02035240(0x18);
}
