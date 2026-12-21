#include "m2c.h"

s32 func_0203b584();                                /* extern */
M2C_UNK func_0203b8cc(s32, s32);                    /* extern */

void func_0203252c(s32 arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x38);
    if (temp_r4 != 0) {
        func_0203b8cc(func_0203b584(), temp_r4);
    }
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
}
