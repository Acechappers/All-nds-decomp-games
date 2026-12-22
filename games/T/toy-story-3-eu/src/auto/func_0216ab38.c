#include "m2c.h"

M2C_UNK func_02083938();                            /* extern */

void func_0216ab38(void *arg0) {
    func_02083938();
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~4);
}
