#include "m2c.h"

M2C_UNK func_02016df0();                            /* extern */
s32 func_02062d74(s32);                             /* extern */

void func_02016e80(void *arg0, u32 arg1) {
    if (arg1 > 0x3FFFFFFFU) {
        func_02016df0();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_02062d74(arg1 * 4);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
