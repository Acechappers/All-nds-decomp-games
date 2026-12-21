#include "m2c.h"

s32 func_0202a348(s32, s32, M2C_UNK, M2C_UNK, s32, void *, s32); /* extern */
M2C_UNK func_020b5e34(M2C_UNK);                     /* extern */

void func_020b5530(void *arg0, s32 *arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x828) == -1) {
        M2C_FIELD(arg0, s32 *, 0x828) = func_0202a348(M2C_FIELD(arg0, s32 *, 0x908), M2C_FIELD(arg0, s32 *, 0x804) + 4,
                                                      0x28000, 0xDC000, 0x28, arg0 + 0x834, 0);
        temp_r1                       = M2C_FIELD(arg0, s32 *, 0x840);
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x864) =
                func_0202a348(M2C_FIELD(arg0, s32 *, 0x908), temp_r1 + 4, 0x28000, 0xDC000, 0x28, arg0 + 0x870, 0);
        }
        func_020b5e34(0x12);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x834) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x958)                           = 0;
    M2C_FIELD(arg0, s32 *, 0x828)                           = -1;
    M2C_FIELD(arg0, s32 *, 0x864)                           = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x714), s16 *, 0x14) = 3;
    *arg1                                                   = 0x10;
}
