#include "m2c.h"

M2C_UNK func_0202099c();                            /* extern */

void func_02020a24(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    func_0202099c();
}
