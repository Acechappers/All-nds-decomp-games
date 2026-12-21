#include "m2c.h"

M2C_UNK func_020b7a64();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */
extern M2C_UNK data_0210d2c0;

s32 func_020b79f4(void) {
    if ((M2C_FIELD(&data_0210d2c0, s32 *, 4) == 0) && (func_020cd080(0x7E0) != 0)) {
        func_020b7a64();
    }
    return M2C_FIELD(&data_0210d2c0, s32 *, 4);
}
