#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02035240(M2C_UNK);                     /* extern */

void func_020bb88c(void *arg0, void *arg1) {
    if (func_02029988(M2C_FIELD(arg1, s32 *, 0x14), 0x3C) == 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1540), u16 *, 0x14) == 0) {
        func_02035240(0x20);
    }
    M2C_FIELD(arg1, s32 *, 0x1CC) = 4;
}
