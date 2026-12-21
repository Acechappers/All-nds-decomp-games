#include "m2c.h"

s32 func_0202cf6c();                                /* extern */
void *func_0202cff0(M2C_UNK, s32);                  /* extern */

void func_0202c924(M2C_UNK arg0, s32 arg1) {
    if (func_0202cf6c() <= arg1) {
        return;
    }
    M2C_FIELD(func_0202cff0(arg0, arg1), s32 *, 0x1C) = 1;
}
