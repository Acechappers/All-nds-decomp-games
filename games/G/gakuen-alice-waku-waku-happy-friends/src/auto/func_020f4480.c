#include "m2c.h"

M2C_UNK func_020f0f78(s32);                         /* extern */
M2C_UNK func_020f0f88(s32, s32);                    /* extern */
M2C_UNK func_020f1014(s32, s32);                    /* extern */
s32 func_020f1ab4(s32);                             /* extern */
s32 func_020f1af4(s32);                             /* extern */
s32 func_020f1b30(s32);                             /* extern */

void func_020f4480(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, s32 *, 0x10) = func_020f1ab4(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4                      = M2C_FIELD(arg0, s32 *, 4);
    func_020f1014(temp_r4, func_020f1b30(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 4);
    func_020f0f88(temp_r4_2, func_020f1af4(M2C_FIELD(arg0, s32 *, 0xC)));
    func_020f0f78(M2C_FIELD(arg0, s32 *, 4));
}
