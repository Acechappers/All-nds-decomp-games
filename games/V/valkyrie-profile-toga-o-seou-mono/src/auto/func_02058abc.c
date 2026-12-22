#include "m2c.h"

M2C_UNK func_0205c370();                    /* extern */
extern u16 data_020b8258;

void func_02058abc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 == 0) {
        return;
    }
    func_0205c370(temp_r0, data_020b8258 << 0xC);
}
