#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */

void func_0206c834(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_02062d8c();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
