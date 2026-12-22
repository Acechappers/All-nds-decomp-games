#include "m2c.h"

M2C_UNK func_020ab8c4(s32, s32);                    /* extern */
M2C_UNK func_020b2890(s32 *, s32, s32);             /* extern */

void func_020e3f00(void *arg0) {
    s32 sp4;
    s32 sp0;

    func_020b2890(&sp4, M2C_FIELD(arg0, s32 *, 0), 0x536E6F77);
    func_020ab8c4(sp4, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020b2890(&sp0, M2C_FIELD(arg0, s32 *, 0), 0x48696768);
    func_020ab8c4(sp0, M2C_FIELD(arg0, s32 *, 0x14));
}
