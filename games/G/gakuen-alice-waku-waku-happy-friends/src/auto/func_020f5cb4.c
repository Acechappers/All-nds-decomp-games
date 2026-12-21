#include "m2c.h"

s32 func_02062d74(s32);                             /* extern */
M2C_UNK func_020f5cd4();                            /* extern */

void func_020f5cb4(void) {
    if (func_02062d74(0x7D4) == 0) {
        return;
    }
    func_020f5cd4();
}
