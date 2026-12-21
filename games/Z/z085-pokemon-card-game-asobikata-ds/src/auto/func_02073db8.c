#include "m2c.h"

M2C_UNK func_02073b7c(void *, s32, M2C_UNK);        /* extern */
s32 func_020742e0(void *, s32, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02074454(void *, M2C_UNK, M2C_UNK);        /* extern */

void func_02073db8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020742e0(arg0, M2C_FIELD(arg0, s32 *, 0x1C) + 4, arg1, arg2) != 0) {
        return;
    }
    if (func_02074454(arg0, arg1, arg2) != 0) {
        return;
    }
    func_02073b7c(arg0, M2C_FIELD(arg0, s32 *, 0x1C) + 4, arg1);
}
