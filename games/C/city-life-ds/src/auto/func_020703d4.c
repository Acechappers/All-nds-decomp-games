#include "m2c.h"

M2C_UNK func_02026d1c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203e3c8();                            /* extern */
M2C_UNK func_0203e3e4();                            /* extern */
M2C_UNK func_0203e434(void *);                      /* extern */
M2C_UNK func_0203f6a0(void *);                      /* extern */
M2C_UNK func_02040ac4(void *);                      /* extern */
M2C_UNK func_020431d8(void *);                      /* extern */

void func_020703d4(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x110) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02026d1c(arg0 + 0x16C, var_r1);
    if (M2C_FIELD(arg0, s32 *, 0x10C) == 0) {
        func_0203e3e4(arg0);
    } else {
        func_0203e3c8(arg0);
    }
    func_0203e434(arg0);
    func_0203f6a0(arg0);
    func_02040ac4(arg0);
    func_020431d8(arg0);
}
