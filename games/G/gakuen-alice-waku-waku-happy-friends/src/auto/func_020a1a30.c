#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020a1a4c();                            /* extern */

void func_020a1a30(void) {
    if (func_02062d74(0x250) == 0) {
        return;
    }
    func_020a1a4c();
}
