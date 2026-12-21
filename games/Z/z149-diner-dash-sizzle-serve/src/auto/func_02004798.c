#include "m2c.h"

M2C_UNK func_02018758();                            /* extern */
M2C_UNK func_020204ec();                            /* extern */
s32 func_02021a5c();                                /* extern */
M2C_UNK func_02021ac4();                            /* extern */
extern s32 data_020b0e04;

s32 func_02004798(void) {
    func_02021ac4();
    func_020204ec();
    func_02018758();
    if (func_02021a5c() != 0) {
        return 4;
    }
    return data_020b0e04;
}
