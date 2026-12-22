#include "m2c.h"

M2C_UNK func_02086394(void *, s32 *, M2C_UNK);      /* extern */

void func_02086570(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x44), s32 *, 8);
    func_02086394(arg0, &sp0, 1);
}
