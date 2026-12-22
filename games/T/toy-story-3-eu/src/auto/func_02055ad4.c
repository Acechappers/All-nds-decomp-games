#include "m2c.h"

void *func_020a03b4(M2C_UNK);                       /* extern */
M2C_UNK func_0210c358(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02111394();                            /* extern */

void func_02055ad4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r1;
    void *temp_r0;

    if (arg1 == 0xBFEA6D13) {
        temp_r0 = func_020a03b4(arg2);
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x1D8);
        if (temp_r1 & 5) {
            func_0210c358(arg0, 0x15, 0, M2C_FIELD(temp_r0, s32 *, 0xC));
            return;
        }
        if (!(temp_r1 & 2)) {
            return;
        }
        func_0210c358(arg0, 0x13, 0, M2C_FIELD(temp_r0, s32 *, 0xC));
        return;
    }
    func_02111394();
}
