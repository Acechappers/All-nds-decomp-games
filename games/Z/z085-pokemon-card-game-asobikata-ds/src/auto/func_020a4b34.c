#include "m2c.h"

M2C_UNK func_02071fa8(M2C_UNK *, s32, s32, M2C_UNK); /* extern */
s32 func_020c05b0();                                /* extern */
extern M2C_UNK data_020ee8f0;

void func_020a4b34(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020c05b0();
    func_02071fa8(&data_020ee8f0, arg0 + temp_r0, arg1 - temp_r0, arg2);
}
