#include "m2c.h"

M2C_UNK func_02062edc(s32, s32, u32);               /* extern */

void func_02062f34(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0);
    func_02062edc(arg0 + 4, (1 << temp_r4) * M2C_FIELD(arg1, s32 *, 4), (u32) ((arg2 + (1 << temp_r4)) - 1) >> temp_r4);
}
