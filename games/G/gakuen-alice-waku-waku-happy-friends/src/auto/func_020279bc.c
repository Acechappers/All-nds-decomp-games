#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */

s32 func_020279bc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02062d8c();
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg1;
}
