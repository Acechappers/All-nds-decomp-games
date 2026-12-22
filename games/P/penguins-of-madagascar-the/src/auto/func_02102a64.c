#include "m2c.h"

void *func_02102414(M2C_UNK);                       /* extern */
M2C_UNK func_02102538(void *);                      /* extern */
M2C_UNK func_02102560();                            /* extern */
M2C_UNK func_02102678(void *);                      /* extern */

s32 func_02102a64(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void *temp_r0;

    var_r5                          = arg2;
    temp_r0                         = func_02102414(0x11);
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x18) = var_r5;
    func_02102560();
    if (!(M2C_FIELD(temp_r0, s32 *, 8) & 2)) {
        func_02102678(temp_r0);
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0x18);
        func_02102538(temp_r0);
    }
    return var_r5;
}
