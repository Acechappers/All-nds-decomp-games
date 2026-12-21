#include "m2c.h"

s32 func_020756f4(void *, M2C_UNK, s32);            /* extern */

s32 func_020756c0(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_r3, u8 *, 0x19) != 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0x28);
    if (temp_r2 == 0) {
        return 0;
    }
    return func_020756f4(arg0, arg1, temp_r2 + 4);
}
