/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209f2a0(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0209f508(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0209f66c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f70c(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f7b0(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f900(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f964(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0209f9cc(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_020a0bf0(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_020a180c();                                /* extern */

void func_020a0fd4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020a180c();
    if (func_0209f900(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f9cc(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f70c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f964(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f7b0(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f66c(temp_r0, 0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f508(temp_r0, arg0, arg1) != 0) {
        return;
    }
    if (func_0209f2a0(temp_r0, arg0, arg1) != 0) {
        return;
    }
    func_020a0bf0(arg0, 0xFFFF, 0);
}
