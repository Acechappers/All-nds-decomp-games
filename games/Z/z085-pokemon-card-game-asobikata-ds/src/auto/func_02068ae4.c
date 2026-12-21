#include "m2c.h"

M2C_UNK func_02068a8c(void *, s32);                 /* extern */

void func_02068ae4(void *arg0) {
    func_02068a8c(arg0, arg0 + 0xB8);
    M2C_FIELD(arg0, s8 *, 0xF8) = 0;
}
