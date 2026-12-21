#include "m2c.h"

s32 func_0202b624();                                /* extern */
void *func_0202c024(s32, M2C_UNK);                  /* extern */
s32 func_0202c060(s32, M2C_UNK);                    /* extern */

u8 func_020d9254(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r4;

    temp_r4 = func_0202b624();
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    if (func_0202c060(temp_r4, var_r1_2) == 0) {
        return 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    return M2C_FIELD(func_0202c024(temp_r4, var_r1), u8 *, 0x34);
}
