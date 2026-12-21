#include "m2c.h"

M2C_UNK func_02035534();                            /* extern */
M2C_UNK func_02035580();                            /* extern */

s32 func_02035310(s32 arg0, void *arg1) {
    s32 temp_r3;
    void *temp_r2;

    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        temp_r3 = M2C_FIELD(arg1, s32 *, 0xC);
        temp_r2 = arg0 + (M2C_FIELD(arg1, s32 *, 0x10) * 4);
        if (M2C_FIELD(temp_r2, s32 *, 0x48) != temp_r3) {
            M2C_FIELD(temp_r2, s32 *, 0x48) = temp_r3;
            if (temp_r3 != 0) {
                func_02035580(arg0);
            } else {
                func_02035534(arg0);
            }
        }
    }
    return 0;
}
