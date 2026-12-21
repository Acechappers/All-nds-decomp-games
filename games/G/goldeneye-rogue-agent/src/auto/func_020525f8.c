/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02033e8c();                            /* extern */
s32 func_02033f78();                                /* extern */
M2C_UNK func_02033fe4(s32 *, s32, s32);             /* extern */
extern s32 data_020d0a28;

s32 func_020525f8(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = data_020d0a28 & 4;
    if (temp_r2 != 0) {
        temp_r1       = data_020d0a28 & ~4;
        data_020d0a28 = temp_r1;
        func_02033fe4(&data_020d0a28, temp_r1, temp_r2);
    }
    temp_r0 = data_020d0a28 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02033e8c();
    return func_02033f78();
}
