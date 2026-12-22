#include "m2c.h"

M2C_UNK func_02038fd8();                         /* extern */

void func_0203b07c(void *arg0) {
    func_02038fd8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 1) = 0;
}
