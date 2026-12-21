#include "m2c.h"

M2C_UNK func_02008710(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0202b640(s32);                             /* extern */
s32 func_0202ff38(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0204a798(s32);                         /* extern */

void func_020c598c(void *arg0) {
    func_02008710(arg0 + 0xAC + (func_0202ff38(func_0202b640(arg0 + 0x20), 0) << 5), 0x05000000, 0x20);
    func_0204a798(M2C_FIELD(arg0, s32 *, 0x1AC));
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0x7FF2;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0x7FEF;
}
