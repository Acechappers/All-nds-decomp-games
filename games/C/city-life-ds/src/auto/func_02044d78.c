#include "m2c.h"

M2C_UNK func_02044dc4();                            /* extern */
M2C_UNK func_020451f0(void *, s16);                 /* extern */
extern M2C_UNK data_0213e84c;

void func_02044d78(void *arg0, s32 arg1) {
    s16 temp_r4;
    s32 temp_r3;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x338);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (arg1 == temp_r3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r3;
    func_02044dc4(arg0, arg1);
    M2C_FIELD(&data_0213e84c, s32 *, 0x880) = 1;
    M2C_FIELD(arg0, s32 *, 0x10)            = arg1;
    func_020451f0(arg0, temp_r4);
}
