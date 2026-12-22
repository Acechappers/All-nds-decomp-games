#include "m2c.h"

M2C_UNK func_0205c48c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0205c5a8(void *arg0, M2C_UNK arg1) {
    void *temp_lr;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x14);
    if ((s32) M2C_FIELD(temp_r3, s32 *, 0x29C) <= 0) {
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        temp_lr                          = M2C_FIELD(arg0, void **, 0x14);
        M2C_FIELD(temp_lr, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_lr, s32 *, 0x2B0) & ~0x4000);
        func_0210c358(arg0, 1, 0, 0);
    }
    func_0205c48c(arg0, arg1);
}
