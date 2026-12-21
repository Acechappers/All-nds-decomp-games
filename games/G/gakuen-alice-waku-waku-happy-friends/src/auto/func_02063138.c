#include "m2c.h"

M2C_UNK func_0200e100(u16);                         /* extern */
s32 func_0200e160();                                /* extern */
s32 func_0200e7dc();                                /* extern */
M2C_UNK func_020638e4(u8);                          /* extern */
extern u8 data_021146a8;
extern M2C_UNK data_0215d108;

s32 func_02063138(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0200e7dc() != 0) {
        temp_r0                             = func_0200e160();
        M2C_FIELD(&data_0215d108, s32 *, 4) = temp_r0;
        if (temp_r0 != 0) {
            var_r4 = -1;
        } else {
            var_r4 = 1;
        }
        func_0200e100(M2C_FIELD(&data_0215d108, u16 *, 0));
        func_020638e4(data_021146a8);
    }
    return var_r4;
}
