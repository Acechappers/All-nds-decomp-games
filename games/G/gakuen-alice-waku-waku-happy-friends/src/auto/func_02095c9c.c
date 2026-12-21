#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02095cb8();                            /* extern */

void func_02095c9c(void) {
    if (func_02062d74(0xC0) == 0) {
        return;
    }
    func_02095cb8();
}
