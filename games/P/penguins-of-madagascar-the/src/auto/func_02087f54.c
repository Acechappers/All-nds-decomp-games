#include "m2c.h"

M2C_UNK func_0206312c(void *, M2C_UNK);             /* extern */

void func_02087f54(void *arg0, s32 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0206312c(arg0, arg2);
    func_0206312c(arg0 + 0xC, arg3);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg1;
}
