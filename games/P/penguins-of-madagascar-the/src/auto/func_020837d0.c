/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

u32 func_020837d0(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0xBC) * 0x10) >> 0x10;
}
