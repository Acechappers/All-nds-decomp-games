/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02028420(u32 arg0, s32 arg1) {
    return arg1 ^ ((arg0 >> 0x18) | (arg0 << 8));
}
