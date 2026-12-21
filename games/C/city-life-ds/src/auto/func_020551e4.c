#include "m2c.h"

s32 func_0204b2a4(s32);                             /* extern */
M2C_UNK func_0204b41c(s32, M2C_UNK, M2C_UNK, s16, s32, u32, s32); /* extern */
void *func_020502fc(M2C_UNK *, u16);                /* extern */
extern M2C_UNK data_0216c5f4;

s32 func_020551e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0204b2a4(arg0 + 0x20);
    if (temp_r0 <= 0) {
        return 0;
    }
    temp_r0_2 = func_020502fc(&data_0216c5f4, (u16) temp_r0);
    func_0204b41c(arg0 + 0x20, arg1, arg2, M2C_FIELD(temp_r0_2, s16 *, 2), 0,
                  (u32) (M2C_FIELD(temp_r0_2, s32 *, 8) << 0x1C) >> 0x1C, 0);
    return 1;
}
