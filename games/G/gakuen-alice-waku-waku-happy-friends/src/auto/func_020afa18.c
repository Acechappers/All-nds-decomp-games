#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
s32 func_0202b65c();                                /* extern */
M2C_UNK func_0202c6b4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02062e38(s32);                         /* extern */
s32 func_020afbb0(s32, s32, u8);                    /* extern */
s32 func_020afd48();                                /* extern */
s32 func_020afddc();                                /* extern */
M2C_UNK func_020afe0c(s32);                         /* extern */
extern s32 data_02162768;

s32 func_020afa18(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    func_0202b624();
    temp_r4 = func_0202b65c();
    temp_r5 = func_020afddc();
    if (data_02162768 == 0) {
        data_02162768 = func_020afd48();
    }
    temp_r0 = func_020afbb0(data_02162768, temp_r5, (u8) (arg0 + 3));
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            func_020afe0c(data_02162768);
        }
        func_0202c6b4(temp_r4, 1, arg0);
        func_02062e38(data_02162768);
        data_02162768 = 0;
    }
    return temp_r0;
}
