#include "m2c.h"

M2C_UNK func_02010674(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_020a84e0;
extern M2C_UNK func_020a8530;

void func_020a8580(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r1 > 1) {
        func_02010674(M2C_FIELD(arg0, s32 *, 0xA0), temp_r1, 4, &func_020a84e0, 0);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r1_2 <= 1) {
        return;
    }
    func_02010674(M2C_FIELD(arg0, s32 *, 0xB0), temp_r1_2, 4, &func_020a8530, 0);
}
