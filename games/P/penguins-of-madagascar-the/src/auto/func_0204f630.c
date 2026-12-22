#include "m2c.h"

M2C_UNK func_0204f56c(s32 **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0204f8ac(s32 *, s32);                  /* extern */

void func_0204f630(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 *sp0;

    func_0204f56c(&sp0, *arg0, arg1, arg2);
    if (arg3 == *sp0) {
        return;
    }
    func_0204f8ac(sp0, arg3);
}
