#include "m2c.h"

s32 func_0201b1d8(s32, s32, M2C_UNK *);             /* extern */
M2C_UNK func_02051cd0(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02051ee4(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020a37f0;
extern M2C_UNK data_020a37f8;
extern M2C_UNK data_020a3800;
extern M2C_UNK data_020a3808;

void func_0200f324(void *arg0, s32 arg1, s32 *arg2) {
    u8 sp0[32];
    M2C_UNK *var_r2;
    M2C_UNK *var_r2_2;
    u8 temp_r0;

    temp_r0 = *M2C_FIELD(arg0, u8 **, 0xC);
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        if (temp_r0 != 0) {
            var_r2 = &data_020a37f0;
        } else {
            var_r2 = &data_020a37f8;
        }
        func_02051cd0(sp0, &data_020a3800, var_r2);
    } else {
        if (temp_r0 != 0) {
            var_r2_2 = &data_020a37f0;
        } else {
            var_r2_2 = &data_020a37f8;
        }
        func_02051cd0(sp0, &data_020a3808, var_r2_2);
    }
    *arg2 = func_0201b1d8(0x100 - (func_02051ee4(sp0) * 8), *arg2, sp0);
}
