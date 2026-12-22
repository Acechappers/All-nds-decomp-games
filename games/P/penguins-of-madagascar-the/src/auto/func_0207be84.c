#include "m2c.h"

M2C_UNK func_0207f020(void *);                      /* extern */
M2C_UNK func_020f2a3c(s32 *, s32 *, M2C_UNK);       /* extern */

void func_0207be84(void *arg0) {
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x2C) == 4) {
        return;
    }
    sp0 = 0x61E412;
    sp4 = 0x8A93973F;
    func_020f2a3c(&sp4, &sp0, 0);
    func_0207f020(arg0);
}
