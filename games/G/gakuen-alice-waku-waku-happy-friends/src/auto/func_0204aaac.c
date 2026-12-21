#include "m2c.h"

M2C_UNK func_0204abb0();                            /* extern */

void func_0204aaac(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    func_0204abb0();
    *arg3 = (s32) M2C_FIELD(arg0, s32 *, 0x18) >> 0xF;
    *arg4 = (s32) M2C_FIELD(arg0, s32 *, 0x1C) >> 0xF;
}
