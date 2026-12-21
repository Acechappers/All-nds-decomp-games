#include "m2c.h"

M2C_UNK func_02018830();                            /* extern */
M2C_UNK func_020204ec();                            /* extern */
extern u8 data_020b0e38;

s32 func_02004d98(void) {
    func_020204ec();
    func_02018830();
    if (data_020b0e38 != 0) {
        return 8;
    }
    return 6;
}
