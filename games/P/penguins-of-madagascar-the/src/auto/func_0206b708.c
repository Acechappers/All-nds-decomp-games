#include "m2c.h"

M2C_UNK func_0206b514(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_0206b74c(void *, s32 *);               /* extern */

void func_0206b708(void *arg0, s32 *arg1) {
    s32 sp0;

    sp0 = *arg1;
    func_0206b74c(arg0, &sp0);
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_0206b514(arg0, 1, M2C_FIELD(arg0, s32 *, 0x1C));
}
