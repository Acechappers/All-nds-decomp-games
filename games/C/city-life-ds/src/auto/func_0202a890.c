#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
s32 func_02028dc8(M2C_UNK);                         /* extern */
void *func_02029084(s32, s32);                      /* extern */
s32 func_0202a1d4(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_021a4344;

s32 func_0202a890(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;
    void *temp_r0;

    if ((M2C_FIELD(&data_021a4344, s32 *, 0x24) == 0) && (arg1 == 0)) {
        func_020074d0();
    }
    if ((M2C_FIELD(&data_021a4344, s32 *, 0x20) == 0) && (arg4 == 0)) {
        func_020074d0();
    }
    temp_r0 = func_02029084(arg0 + 0x10, arg1);
    if (temp_r0 == NULL) {
        return -1;
    }
    temp_r5                      = M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) ((M2C_FIELD(temp_r0, s32 *, 4) & ~0xF) | (func_02028dc8(arg2) & 0xF));
    return func_0202a1d4(arg0, temp_r5, arg2, arg3, arg4, arg5);
}
