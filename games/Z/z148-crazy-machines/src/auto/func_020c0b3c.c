#include "m2c.h"

M2C_UNK func_02006218(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020c0fec(void *);                      /* extern */
M2C_UNK func_020c1018(void *);                      /* extern */
M2C_UNK func_020c103c(void *, s32, s32);            /* extern */
s32 func_020cd080(s32);                             /* extern */

void func_020c0b3c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020cd080(M2C_FIELD(arg0, s32 *, 0x2C));
    func_02006218(temp_r0, 0, M2C_FIELD(arg0, s32 *, 0x2C));
    func_020c0fec(arg0);
    func_020c103c(arg0, temp_r0, M2C_FIELD(arg0, s32 *, 0x2C));
    func_020c1018(arg0);
}
