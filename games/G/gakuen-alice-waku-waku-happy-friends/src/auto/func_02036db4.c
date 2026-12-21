#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b640(M2C_UNK *);                       /* extern */
s32 func_020302cc(s32, s32);                        /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_02035114(void *, s32, s32, s32);       /* extern */

s32 func_02036db4(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    temp_r4 = func_02035094(arg0, M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 0xC));
    func_0202b1a8(&sp0);
    func_02035114(arg0, M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r5, s32 *, 0x14),
                  func_020302cc(func_0202b640(&sp0), temp_r4));
    func_0202b290(&sp0);
    return 2;
}
