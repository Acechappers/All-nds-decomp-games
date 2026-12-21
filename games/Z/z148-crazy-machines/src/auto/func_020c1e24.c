#include "m2c.h"

M2C_UNK func_020cd140();                            /* extern */

void func_020c1e24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_020cd140();
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
