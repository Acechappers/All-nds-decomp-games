#include "m2c.h"

void *func_0202aec4();                              /* extern */
s8 func_02033018(M2C_UNK);                          /* extern */

void func_0202cbf4(s32 arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4                        = func_0202aec4();
    M2C_FIELD(temp_r4, s8 *, 0x25) = func_02033018(arg1);
}
