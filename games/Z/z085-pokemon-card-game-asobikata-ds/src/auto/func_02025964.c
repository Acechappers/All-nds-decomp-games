#include "m2c.h"

M2C_UNK func_020257a8(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0202723c(void *, M2C_UNK, s32, s32, s32); /* extern */
s32 func_0202730c(void *, s32);                     /* extern */

void func_02025964(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r0, s32 *, 0x18) != 0) && (func_0202730c(temp_r0, arg6) != 0)) {
        func_0202723c(M2C_FIELD(arg0, void **, 8), arg1, arg2, arg5, arg6);
        return;
    }
    func_020257a8(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    if (arg2 < 0) {
        return;
    }
    if ((u32) arg2 >= 0x10U) {
        return;
    }
    func_020257a8(arg0, arg1, arg2 + 0xC0, arg3, arg4, arg5, arg6);
}
