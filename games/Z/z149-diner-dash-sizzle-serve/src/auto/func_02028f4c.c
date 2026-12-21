#include "m2c.h"

void *func_0202816c(M2C_UNK);                       /* extern */
s32 func_02028d5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202cc14(M2C_UNK);                     /* extern */
M2C_UNK func_0202d1dc(s32);                         /* extern */
s32 func_02033018(M2C_UNK);                         /* extern */
s32 func_02033044();                                /* extern */
M2C_UNK func_0203a0c0(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_02028f4c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02033018(arg1);
    func_0202cc14(arg1);
    temp_r4 = func_02033044();
    if (func_02028d5c(arg0, 5, arg1, 0) == 0) {
        return;
    }
    func_0202d1dc(temp_r5);
    if (M2C_FIELD(func_0202816c(arg0), s32 *, 4) != 0) {
        return;
    }
    func_0203a0c0(3, temp_r4 + 4, 0);
}
