#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020fa484(s32);                         /* extern */
M2C_UNK func_020fa4f0(s32, s32);                    /* extern */
M2C_UNK func_020fb160(s32);                         /* extern */
s32 func_020fb1d4(s32);                             /* extern */
M2C_UNK func_020fc1cc();                            /* extern */

void func_020fc0f0(void *arg0) {
    s32 temp_r4;

    func_020fc1cc();
    func_020fa484(M2C_FIELD(arg0, s32 *, 4));
    func_020fb160(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_020fa4f0(temp_r4, func_020fb1d4(M2C_FIELD(arg0, s32 *, 0xC)));
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
    func_02077188(func_02077154(), 2);
}
