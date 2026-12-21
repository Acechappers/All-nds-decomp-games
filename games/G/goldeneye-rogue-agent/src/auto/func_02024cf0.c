/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206e2f8();                            /* extern */

s32 func_02024cf0(void *arg0) {
    s32 temp_r1;

    func_0206e2f8();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x12C) << 0xC;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 8) >> 0x17)) >> 9;
}
