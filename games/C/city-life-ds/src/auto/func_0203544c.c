#include "m2c.h"

M2C_UNK func_02037fe8(void *, s32);                 /* extern */

void func_0203544c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    func_02037fe8(arg0 + 0x80, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xF58));
}
