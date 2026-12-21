#include "m2c.h"

M2C_UNK func_02066e1c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a8d8c(s32, s32);                    /* extern */

void func_020666f4(void *arg0) {
    func_02066e1c(arg0, 0);
    func_020a8d8c(M2C_FIELD(arg0, s32 *, 0x4B4), M2C_FIELD(arg0, s32 *, 0x55C));
}
