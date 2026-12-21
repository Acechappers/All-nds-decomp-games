#include "m2c.h"

M2C_UNK func_0203dccc(s32);                         /* extern */
M2C_UNK func_0203e04c(s32, s32);                    /* extern */

void func_020160ec(void *arg0) {
    func_0203dccc(arg0 + 0xC);
    func_0203e04c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
}
