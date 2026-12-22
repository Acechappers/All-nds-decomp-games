/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b2614;

u32 func_020f00e4(void) {
    return (u32) (M2C_FIELD(&data_021b2614, u8 *, 0x50) << 0x18) >> 0x1F;
}
