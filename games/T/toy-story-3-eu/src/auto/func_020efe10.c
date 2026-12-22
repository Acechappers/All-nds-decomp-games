#include "m2c.h"

s32 func_02048ff4();                                /* extern */
M2C_UNK func_020dcb88(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_021b2614;

void func_020efe10(s32 arg0) {
    M2C_FIELD(&data_021b2614, s32 *, 0x4C) = arg0;
    if (func_02048ff4() == 0) {
        return;
    }
    func_020dcb88(0x4159974A, arg0, 1);
}
