#include "m2c.h"

M2C_UNK func_0203d7d4(s32);                         /* extern */
M2C_UNK func_0203d9f0(s32);                         /* extern */
M2C_UNK func_0203dba0(s32);                         /* extern */
M2C_UNK func_0203f19c(s32);                         /* extern */
s32 func_0204021c(s32, M2C_UNK);                    /* extern */
s32 func_02049740(s32, M2C_UNK);                    /* extern */

void func_02039b3c(s32 arg0) {
    if (func_02049740(arg0 + 0x38C, 1) == 0) {
        return;
    }
    func_0203d7d4(arg0);
    func_0203d9f0(arg0);
    func_0203dba0(arg0);
    if (func_0204021c(arg0, 2) == 0) {
        return;
    }
    func_0203f19c(arg0);
}
