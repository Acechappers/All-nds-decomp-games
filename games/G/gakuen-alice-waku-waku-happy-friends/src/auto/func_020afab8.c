#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
M2C_UNK func_0202b65c();                            /* extern */
M2C_UNK func_02062e38(s32);                         /* extern */
s32 func_020afcc8(s32, s32);                        /* extern */
s32 func_020afd48();                                /* extern */
s32 func_020afddc();                                /* extern */
extern s32 data_02162768;

s32 func_020afab8(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_0202b624();
    func_0202b65c();
    temp_r4 = func_020afddc();
    if (data_02162768 == 0) {
        data_02162768 = func_020afd48();
    }
    temp_r0 = func_020afcc8(data_02162768, temp_r4);
    if (temp_r0 != 0) {
        func_02062e38(data_02162768);
        data_02162768 = 0;
    }
    return temp_r0;
}
