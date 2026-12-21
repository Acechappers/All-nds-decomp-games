#include "m2c.h"

M2C_UNK func_0200a288(void *);                      /* extern */
M2C_UNK func_0200df74(void *, M2C_UNK);             /* extern */

void func_0200a2a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
    func_0200df74(arg0 + 0x138, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 <= 0) {
        return;
    }
    temp_r0_2                     = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x134) = temp_r0_2;
    if (temp_r0_2 != 0) {
        return;
    }
    func_0200a288(arg0);
}
