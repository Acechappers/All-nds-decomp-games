#include "m2c.h"

M2C_UNK func_02137d48(s32, M2C_UNK);                /* extern */

void func_0214d254(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xAC);
    if ((temp_r0 != NULL) && (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0xA4), (temp_r0_2 != 0))) {
        func_02137d48(temp_r0_2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}
