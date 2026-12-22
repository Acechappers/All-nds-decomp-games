/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02102178(void) {
    return (s32) (*(u16 *) 0x04004202 & 0x10) >> 4;
}
