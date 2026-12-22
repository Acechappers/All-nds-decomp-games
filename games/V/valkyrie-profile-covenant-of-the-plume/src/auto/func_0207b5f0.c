#include "m2c.h"

M2C_UNK func_020070c4();           /* extern */

void func_0207b5f0(void *arg0) {
    func_020070c4(0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0xA) = 1;
}
