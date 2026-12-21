#include "engine.h"
#include "m2c.h"

void func_020788f4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_02116420;

void func_020779c0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_lr;
    s32 temp_r4;
    u8 temp_r2;
    u8 temp_r2_2;

    if (arg1 < 0) {
        return;
    }
    temp_r2 = ((s8 *) &data_02116420)[M2C_FIELD(arg0, s32 *, 4)];
    if (arg1 >= (s32) temp_r2) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 >= (s32) temp_r2) {
        return;
    }
    temp_r4   = arg0 + 0x18;
    temp_lr   = arg1 + (arg2 << 5);
    temp_r2_2 = *(s8 *) (temp_r4 + temp_lr);
    if (temp_r2_2 & 4) {
        return;
    }
    *(s8 *) (temp_r4 + temp_lr) = temp_r2_2 | 4;
    func_020788f4(arg0, 4, arg1, arg2);
}