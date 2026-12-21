#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020f7b2c();                            /* extern */

void func_020f7b10(void) {
    if (func_02062d74(0x2FC0) == 0) {
        return;
    }
    func_020f7b2c();
}
