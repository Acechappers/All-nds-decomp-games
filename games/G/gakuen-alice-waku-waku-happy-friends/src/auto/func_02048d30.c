#include "m2c.h"

M2C_UNK func_02048d90(void *, s32);                 /* extern */

void func_02048d30(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14) == arg1) && (M2C_FIELD(arg0, s32 *, 0x18) == arg2)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    func_02048d90(arg0, M2C_FIELD(arg0, s32 *, 0x14));
}
