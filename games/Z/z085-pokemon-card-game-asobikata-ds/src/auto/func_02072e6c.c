/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
extern M2C_UNK data_020d27cc;

u8 func_02072e6c(void *arg0, u32 arg1) {
    if (arg1 >= (u32) (M2C_FIELD(arg0, s32 *, 0x20) + 0x13)) {
        func_0207194c();
    }
    if (arg1 < 0x13U) {
        return ((s8 *) &data_020d27cc)[arg1];
    }
    return *(s8 *) (M2C_FIELD(arg0, s32 *, 0x2C) + (u16) (arg1 - 0x13));
}