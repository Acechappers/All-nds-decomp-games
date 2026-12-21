#include "m2c.h"

s32 func_0202b624();                                /* extern */
s32 func_0202c060(s32, M2C_UNK);                    /* extern */
s32 func_020572b0();                                /* extern */
s32 func_020d9254(void *);                          /* extern */
extern s32 data_0216276c;

s32 func_020d9198(void *arg0, s32 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r4;

    temp_r4 = func_0202b624();
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (func_0202c060(temp_r4, var_r1) != 0) {
        data_0216276c += 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2C) == 1) && !(func_020572b0() & 0xFFFE)) {
        return 1;
    }
    if ((s32) data_0216276c >= arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    if ((func_0202c060(temp_r4, var_r1_2) != 0) && (func_020d9254(arg0) == 1)) {
        return 1;
    }
    return 0;
}
