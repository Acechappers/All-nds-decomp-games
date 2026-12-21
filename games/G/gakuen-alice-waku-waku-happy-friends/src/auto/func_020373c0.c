#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b678(M2C_UNK *);                       /* extern */
M2C_UNK func_02031c78(s32, s32, s32);               /* extern */
M2C_UNK func_02031c88(s32, s32);                    /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */

s32 func_020373c0(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r4;

    temp_r4   = M2C_FIELD(arg0, void **, 0xC);
    temp_r7   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
    temp_r6   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x14));
    temp_r5   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C));
    temp_r4_2 = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x20), M2C_FIELD(temp_r4, s32 *, 0x24));
    func_0202b1a8(&sp0);
    if (temp_r7 < 0) {
        func_02031c78(func_0202b678(&sp0), temp_r6, temp_r5);
        func_02031c88(func_0202b678(&sp0), temp_r4_2);
    }
    func_0202b290(&sp0);
    return 2;
}
