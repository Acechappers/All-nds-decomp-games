#include "m2c.h"

M2C_UNK func_02026c98(void *, s32, s32 *, s32 *);   /* extern */

s32 func_0206fe9c(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    if ((M2C_FIELD(arg0, s32 *, 0x10) == 4) && (M2C_FIELD(arg0, u8 *, 0x388) != 0)) {
        return 0;
    }
    func_02026c98(arg0 + 0x16C, M2C_FIELD(arg0, s32 *, 0x170), &sp4, &sp0);
    if ((arg1 < sp4) || (arg1 > sp0)) {
        return 0;
    }
    return M2C_FIELD((arg0 + (((arg1 - sp4) + 1) * 4)), s32 *, 0x300);
}
