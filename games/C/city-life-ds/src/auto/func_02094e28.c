#include "m2c.h"

M2C_UNK func_02036bd8(s32, s32);                    /* extern */
s32 func_020387a0(s32);                             /* extern */
extern s32 data_021ab924;

void func_02094e28(void) {
    func_02036bd8(data_021ab924, func_020387a0(data_021ab924 + 0x784));
}
