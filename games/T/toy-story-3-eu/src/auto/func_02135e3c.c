#include "m2c.h"

M2C_UNK func_02137d48(s32);                         /* extern */

void func_02135e3c(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xA4);
    if ((temp_r3 != 0) && (M2C_FIELD(arg0, s32 *, 0xB0) != arg1)) {
        M2C_FIELD(arg0, s32 *, 0xB0) = arg1;
        func_02137d48(temp_r3);
    }
}
