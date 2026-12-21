#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_0207617c(void *arg0, s32 arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0x19) == 0) {
        func_0207194c();
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C) = arg1;
}
