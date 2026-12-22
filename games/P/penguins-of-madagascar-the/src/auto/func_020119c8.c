#include "m2c.h"

M2C_UNK func_02011834(void *, s32, M2C_UNK);        /* extern */

void func_020119c8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        return;
    }
    func_02011834(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1);
}
