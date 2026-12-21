#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b640(M2C_UNK *);                       /* extern */
s32 func_0202fdb8();                                /* extern */
s32 func_0202fdec(s32, s32);                        /* extern */
s32 func_02035048(void *, M2C_UNK);                 /* extern */

s32 func_02037130(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7_2;
    s32 var_r8;
    void *temp_r7;

    temp_r7   = M2C_FIELD(arg0, void **, 0xC);
    temp_r6   = func_02035048(arg0, 0);
    temp_r5   = func_02035048(arg0, 1);
    temp_r7_2 = M2C_FIELD(temp_r7, s32 *, 0x18);
    var_r8    = 0;
    func_0202b1a8(&sp0);
    func_0202b640(&sp0);
    temp_r0 = func_0202fdb8();
    switch (temp_r6) {                              /* irregular */
        case 0:
            if ((s32) (temp_r0 + temp_r5) > 0xF4240) {
                var_r8 = 1;
            }
            break;
        case 1:
            var_r8 = func_0202fdec(func_0202b640(&sp0), temp_r5);
            break;
    }
    if (var_r8 != 0) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) (M2C_FIELD(arg0, s32 *, 8) + temp_r7_2);
    }
    func_0202b290(&sp0);
    return 2;
}
