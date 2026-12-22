/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020156c0(void) {
    return (((s32) (*(u16 *) 0x04001008 & 0x3C) >> 2) << 0xE) + 0x06200000;
}
