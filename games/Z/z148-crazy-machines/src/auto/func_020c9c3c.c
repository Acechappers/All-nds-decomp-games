#include "m2c.h"

M2C_UNK func_020c5304(s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_020c9c3c(void *arg0, M2C_UNK arg1) {
    s16 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x44);
    if ((s32) temp_r3 < 0) {
        return;
    }
    func_020c5304(M2C_FIELD(arg0, s32 *, 0x50), arg1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10),
                  M2C_FIELD(arg0, s32 *, 0x14), 0, 0, 0, (s32) temp_r3);
}
