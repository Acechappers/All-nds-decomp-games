#include "m2c.h"

s32 func_020a9550(M2C_UNK);                         /* extern */
s32 func_020a9578();                                /* extern */

u16 func_020a95b8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020a9578();
    return (u16) ((u16) (temp_r4 + (u16) (func_020a9550(arg0) * 0x19)) + 0x19);
}
