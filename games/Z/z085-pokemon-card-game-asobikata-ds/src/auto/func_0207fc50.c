#include "m2c.h"

M2C_UNK func_02070a7c();                            /* extern */
s32 *func_02070ca0(s32, s32);                       /* extern */
extern s32 data_020de44c;
extern s32 data_020ee52c;

s32 *func_0207fc50(s32 arg0, s32 arg1) {
    s32 *temp_r4;
    s32 var_r1;

    temp_r4 = func_02070ca0(data_020ee52c, arg1 + 4);
    func_02070a7c();
    *temp_r4 = arg0;
    var_r1   = 1;
    if ((data_020de44c != 1) && (data_020de44c != 0)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        *temp_r4 |= 1;
    }
    return temp_r4;
}
