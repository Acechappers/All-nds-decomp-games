#include "m2c.h"

M2C_UNK func_020237cc(s32, u16);                    /* extern */

void func_02020984(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 8) != 0xC) && (M2C_FIELD(arg1, u16 *, 0x16) != 0)) {
        func_020237cc(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg1, u16 *, 0x14));
    }
}
