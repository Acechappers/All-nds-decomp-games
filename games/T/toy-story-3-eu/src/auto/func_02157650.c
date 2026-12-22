/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_021c12bc;

void func_02157650(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_021c12bc, s32 *, 0x88) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
