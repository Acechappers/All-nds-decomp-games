/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0207b4d8(void *, s32);                 /* extern */
s32 func_0207bb04(s32);                             /* extern */
s32 func_0207bb34(s32);                             /* extern */

void func_0207a374(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x42B0);
    if (temp_r4 == -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x42B0) = -1;
    M2C_FIELD(arg0, s8 *, 0x42B4)  = 0;
    func_0207b4d8(arg0, temp_r4);
    temp_r5                        = (temp_r4 * 0x1C) + (s32) (arg0 + 0x4358);
    M2C_FIELD(temp_r5, s8 *, 0x10) = 1;
    M2C_FIELD(temp_r5, s32 *, 4)   = (s32) ((func_0207bb04(temp_r4) + 8) << 8);
    M2C_FIELD(temp_r5, s32 *, 8)   = (s32) ((func_0207bb34(temp_r4) + 8) << 8);
}
