#include "m2c.h"

s32 func_0202b538(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0202b624();                                /* extern */
M2C_UNK func_0209cd6c(void *, M2C_UNK);             /* extern */

void func_0209cde4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0202b538(func_0202b624(), 3, arg1);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_0209cd6c(arg0, 5);
            M2C_FIELD(arg0, s32 *, 0x12C) = 5;
            return;
        case -1:
            func_0209cd6c(arg0, 5);
            M2C_FIELD(arg0, s32 *, 0x12C) = 4;
            return;
    }
}
