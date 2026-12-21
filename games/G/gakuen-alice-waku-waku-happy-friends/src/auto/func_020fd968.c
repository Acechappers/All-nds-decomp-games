#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020fd984();                            /* extern */

void func_020fd968(void) {
    if (func_02062d74(0x80) == 0) {
        return;
    }
    func_020fd984();
}
