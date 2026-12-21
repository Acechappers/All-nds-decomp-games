#include "m2c.h"

M2C_UNK func_020204ec();                            /* extern */
extern M2C_UNK data_020b2cdc;

s32 func_0200e4a0(void) {
    func_020204ec();
    return M2C_FIELD(&data_020b2cdc, s32 *, 0x14);
}
