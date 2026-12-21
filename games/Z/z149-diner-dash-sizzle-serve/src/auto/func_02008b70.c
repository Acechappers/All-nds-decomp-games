#include "m2c.h"

M2C_UNK func_020204ec();                            /* extern */
extern M2C_UNK data_020b1a98;

s32 func_02008b70(void) {
    func_020204ec();
    return M2C_FIELD(&data_020b1a98, s32 *, 0x18);
}
