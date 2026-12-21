#include "m2c.h"

s32 func_0202f69c();                                /* extern */
M2C_UNK func_02030120(s32);                         /* extern */
M2C_UNK func_02030190(s32);                         /* extern */
s32 func_02030338(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_0203039c(s32, M2C_UNK, s32, M2C_UNK);      /* extern */
s32 func_0203cf68(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203cfac();                            /* extern */
s32 func_02089ce8(void *, s32, s32);                /* extern */
extern M2C_UNK data_020e712c;
extern M2C_UNK data_020e7500;

s32 func_02089014(void *arg0) {
    M2C_UNK sp0;
    u32 temp_r0;
    u32 temp_r5;
    u32 var_r4;

    var_r4                    = 5;
    temp_r5                   = func_0202f69c();
    temp_r0                   = func_0203cf68(0x20, -1);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 == 0) {
        return 5;
    }
    func_02030120(temp_r5);
    if (func_02030338(temp_r5, 8, &sp0, 1) != 0) {
        var_r4 = 4;
    } else if ((func_02089ce8(arg0, M2C_FIELD(arg0, s32 *, 4),
                              (M2C_FIELD(&data_020e712c, u8 *, 0x412) * 0x3E) + (s32) &data_020e7500) != 0) &&
               (func_0203039c(temp_r5, 8, M2C_FIELD(arg0, s32 *, 4), 0x20) == 0)) {
        var_r4 = 0;
    }
    func_02030190(temp_r5);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0203cfac();
    }
    return var_r4;
}
