#include "m2c.h"

M2C_UNK func_02010674(s32, u32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_020a8414;

void func_020a8480(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xC4);
    if (temp_r1 < 2U) {
        return;
    }
    func_02010674(M2C_FIELD(arg0, s32 *, 0x70), temp_r1, 4, &func_020a8414, 0);
}
