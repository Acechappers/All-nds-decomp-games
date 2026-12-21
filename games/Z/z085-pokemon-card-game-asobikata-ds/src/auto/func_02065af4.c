#include "m2c.h"

M2C_UNK func_02065c14(void *, s32, s32, s32, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_02065980;

void func_02065af4(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
    func_02065c14(arg0, temp_r3 * arg1 * 2, M2C_FIELD(arg0, s32 *, 0x5C), temp_r3 * 2, &func_02065980, arg0);
}
