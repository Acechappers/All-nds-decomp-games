#include "m2c.h"

M2C_UNK func_020c3d70(void *, s32);                 /* extern */
M2C_UNK func_020cd140();                            /* extern */

void func_020cb5f0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    func_020c3d70(arg0 + 0xD8, arg1);
}
