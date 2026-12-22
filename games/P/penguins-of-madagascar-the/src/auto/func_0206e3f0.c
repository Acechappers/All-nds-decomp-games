#include "m2c.h"

M2C_UNK func_020f31d4(s32 *);                       /* extern */

void func_0206e3f0(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0x60);
    func_020f31d4(&sp0);
}
