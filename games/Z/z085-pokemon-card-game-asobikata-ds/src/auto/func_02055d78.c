#include "m2c.h"

s32 func_02055b2c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02055b40(void *);                      /* extern */
M2C_UNK func_02055c28(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020b4688(u32, M2C_UNK);                    /* extern */
M2C_UNK func_020b89a0(u32);                         /* extern */
extern M2C_UNK data_020dbb3c;
extern M2C_UNK data_020e06b4;

void func_02055d78(u32 arg0) {
    M2C_UNK var_r0;
    s32 temp_r4;

    var_r0 = 1;
    if (arg0 > 9U) {
        var_r0 = 0;
    }
    func_02055c28(var_r0, &data_020dbb3c);
    temp_r4 = arg0 * 0x1E;
    if (func_02055b2c((M2C_UNK *) ((s8 *) &data_020e06b4 + temp_r4), 1) == 0) {
        return;
    }
    if (func_020b4688(arg0, 0) != 0) {
        return;
    }
    func_020b89a0(arg0);
    func_02055b40((M2C_UNK *) ((s8 *) &data_020e06b4 + temp_r4));
}
