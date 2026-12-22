/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_021020d0(void) {
    return (s32) (*(u16 *) 0x04004202 & 0x8000) >> 0xF;
}
