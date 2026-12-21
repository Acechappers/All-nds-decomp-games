#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b640(M2C_UNK *);                       /* extern */
s32 func_02030a14(s32, s32, s32);                   /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */

s32 func_020372b8(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 temp_r7;
    void *temp_r6;

    temp_r6   = M2C_FIELD(arg0, void **, 0xC);
    temp_r5   = func_02035094(arg0, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC));
    temp_r4   = func_02035094(arg0, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x14));
    temp_r6_2 = M2C_FIELD(temp_r6, s32 *, 0x18);
    temp_r7   = M2C_FIELD(arg0, s32 *, 8);
    func_0202b1a8(&sp0);
    if (func_02030a14(func_0202b640(&sp0), temp_r5, temp_r4) != 0) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_r7 + temp_r6_2);
    }
    func_0202b290(&sp0);
    return 2;
}
