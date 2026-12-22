/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_021a15cc;
extern M2C_UNK data_021b2614;

s32 func_020efda8(void) {
    if ((u32) M2C_FIELD(&data_021b2614, u8 *, 0x4B) <= 0x16U) {
        return (&data_021a15cc)[M2C_FIELD(&data_021b2614, u8 *, 0x4B)];
    }
    return data_021a15cc;
}
