#include "m2c.h"

M2C_UNK func_0203dccc(s32);                         /* extern */
M2C_UNK func_0203e04c(s32, M2C_UNK);                /* extern */

void func_020160c8(void *arg0, M2C_UNK arg1) {
    func_0203dccc(arg0 + 0xC);
    func_0203e04c(M2C_FIELD(arg0, s32 *, 8), arg1);
}
