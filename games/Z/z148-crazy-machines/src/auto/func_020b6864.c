#include "m2c.h"

M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
extern M2C_UNK data_0210ac20;

s32 func_020b6864(void) {
    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) != 2) {
        return 0;
    }
    M2C_FIELD(&data_0210ac20, s16 *, 0xE) = 0;
    func_020b5e00(3);
    return 1;
}
