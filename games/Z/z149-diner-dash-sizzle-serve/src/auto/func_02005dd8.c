#include "m2c.h"

M2C_UNK func_02018758();                            /* extern */
M2C_UNK func_020204ec();                            /* extern */
extern M2C_UNK data_020b0f50;

s32 func_02005dd8(void) {
    func_020204ec();
    func_02018758();
    return M2C_FIELD(&data_020b0f50, s32 *, 0x18);
}
