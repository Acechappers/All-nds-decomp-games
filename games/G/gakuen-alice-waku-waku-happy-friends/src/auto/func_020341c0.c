#include "m2c.h"

M2C_UNK func_020290e8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0202c30c(s32, s32);                    /* extern */

s32 func_020341c0(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x30);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8);
    func_020290e8(M2C_FIELD(temp_r5, s32 *, 0x264), M2C_FIELD(arg0, s32 *, 4), 1);
    func_0202c30c(M2C_FIELD(temp_r5, s32 *, 0x264), temp_r4);
    return 2;
}
