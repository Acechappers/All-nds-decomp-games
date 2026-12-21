#include "m2c.h"

M2C_UNK func_020204ec();                            /* extern */
extern M2C_UNK data_020b1b48;

s32 func_0200d1c8(void) {
    func_020204ec();
    return M2C_FIELD(&data_020b1b48, s32 *, 0x80);
}
