/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02114f00(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_02114f20(s32, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_021887d8(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != 4) {
        return;
    }
    func_02114f00(M2C_FIELD(arg2, s32 *, 0x14), 0x60, M2C_FIELD(arg2, s32 *, 0xBC), 0);
    func_02114f20(M2C_FIELD(arg2, s32 *, 0x14), 0x59, M2C_FIELD(arg2, s32 *, 0xA4), 0);
    M2C_FIELD(arg2, s32 *, 0xF0) = 0;
}
