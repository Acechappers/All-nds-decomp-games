#include "m2c.h"

s32 func_020c95d4(s32);                             /* extern */
s32 func_020c9614(s32);                             /* extern */
M2C_UNK func_020cbf70(s32);                         /* extern */
M2C_UNK func_020cbf80(s32, s32);                    /* extern */

void func_020ccab0(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = func_020c95d4(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4                      = M2C_FIELD(arg0, s32 *, 4);
    func_020cbf80(temp_r4, func_020c9614(M2C_FIELD(arg0, s32 *, 0xC)));
    func_020cbf70(M2C_FIELD(arg0, s32 *, 4));
}
