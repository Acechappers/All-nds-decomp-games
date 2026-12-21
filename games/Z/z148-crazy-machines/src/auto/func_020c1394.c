#include "m2c.h"

M2C_UNK func_020cd140();                            /* extern */

void func_020c1394(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    func_020cd140();
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
