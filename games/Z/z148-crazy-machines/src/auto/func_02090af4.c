#include "m2c.h"

M2C_UNK func_02010674(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_02090a88;

void func_02090af4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 < 2) {
        return;
    }
    func_02010674(M2C_FIELD(arg0, s32 *, 0x10), temp_r1, 4, &func_02090a88, 0);
}
