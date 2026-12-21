#include "m2c.h"

M2C_UNK func_02024a44(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020cd4d4(M2C_UNK);                         /* extern */
M2C_UNK func_020ce5bc(s32, s32);                    /* extern */

void func_02052474(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    if (arg1 & 4) {
        func_020ce5bc(func_020cd4d4(arg2), 0x42C80000);
        func_02024a44(M2C_FIELD(arg0, s32 *, 0x20), 1, 8, arg2, arg4, 0);
    }
    if (!(arg1 & 8)) {
        return;
    }
    func_020ce5bc(func_020cd4d4(arg3), 0x42C80000);
    func_02024a44(M2C_FIELD(arg0, s32 *, 0x20), 1, 9, arg3, arg4, 0);
}
