#include "m2c.h"

M2C_UNK func_02006840(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02006828(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    func_02006840(arg0, arg2, arg3);
}
