#include "m2c.h"

M2C_UNK func_02039518(s32 *, M2C_UNK);              /* extern */

void func_02039630(u8 *arg0) {
    s32 sp0;

    sp0 = (s32) *arg0;
    func_02039518(&sp0, 1);
    *arg0 = (u8) sp0;
}
