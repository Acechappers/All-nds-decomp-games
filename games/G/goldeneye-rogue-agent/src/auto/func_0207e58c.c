/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_020984c0(M2C_UNK);                         /* extern */
s32 func_020987c4();                                /* extern */
extern M2C_UNK data_020bc79d;

s32 func_0207e58c(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020987c4();
    if (temp_r0_2 & 1) {
        func_0202e334(5, 0xD, 6, &data_020bc79d, func_020984c0(0));
    }
    if (temp_r0_2 & 2) {
        func_0202e334(0xD, 0xF, 6, &data_020bc79d, func_020984c0(1));
    }
    temp_r0 = temp_r0_2 & 4;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202e334(0x15, 0x11, 6, &data_020bc79d, func_020984c0(2));
}
