#include "m2c.h"

M2C_UNK func_0207548c(void *, M2C_UNK);             /* extern */

void func_02075160(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x28) + 0x8000;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r1;
    if (temp_r1 < 0x100000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0x100000;
    func_0207548c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0) = 1;
}
