#include "m2c.h"

M2C_UNK func_020257a8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0202723c(void *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_0202730c(void *, u16);                     /* extern */

void func_020258c0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u16 arg6) {
    void *temp_r0;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0xC) - 1) > 1U) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r0, s32 *, 0x18) != 0) && (func_0202730c(temp_r0, arg6) != 0)) {
        func_0202723c(M2C_FIELD(arg0, void **, 8), arg1, arg2, arg5, (s32) arg6);
        return;
    }
    func_020257a8(arg0, arg1, arg2, arg3, arg4, arg5, (s32) arg6);
}
