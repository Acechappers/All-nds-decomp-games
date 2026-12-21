#include "m2c.h"

void *func_0202816c(M2C_UNK);                       /* extern */
s32 func_02028d5c(M2C_UNK, M2C_UNK, M2C_UNK, s32 *); /* extern */
M2C_UNK func_0202fa90(M2C_UNK, s32);                /* extern */
s8 func_02033018(M2C_UNK);                          /* extern */

void func_0202934c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r7;

    if (func_02028d5c(arg0, 1, 0, &sp0) == 0) {
        return;
    }
    do {
        temp_r7                        = func_0202816c(arg0);
        M2C_FIELD(temp_r7, s8 *, 0x25) = func_02033018(arg1);
        func_0202fa90(arg1, sp0);
    } while (func_02028d5c(arg0, 1, 0, &sp0) != 0);
}
