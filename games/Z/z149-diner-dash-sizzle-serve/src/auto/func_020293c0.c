#include "m2c.h"

M2C_UNK func_02027c10(M2C_UNK);                     /* extern */
M2C_UNK func_02027c2c(M2C_UNK);                     /* extern */
M2C_UNK func_02027c48(M2C_UNK);                     /* extern */
s32 func_02028d5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0203ab54(M2C_UNK);                     /* extern */

void func_020293c0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02028d5c(arg0, 3, 0, 0) != 0) {
        do {
            func_02027c10(arg1);
            func_0203ab54(0xD);
        } while (func_02028d5c(arg0, 3, 0, 0) != 0);
    }
    if (func_02028d5c(arg0, 5, 0, 0) != 0) {
        do {
            func_02027c2c(arg1);
        } while (func_02028d5c(arg0, 5, 0, 0) != 0);
    }
    if (func_02028d5c(arg0, 6, 0, 0) != 0) {
        do {
            func_02027c48(arg1);
        } while (func_02028d5c(arg0, 6, 0, 0) != 0);
    }
    if (func_02028d5c(arg0, 7, 0, 0) == 0) {
        return;
    }
    do {
        func_02027c48(arg1);
    } while (func_02028d5c(arg0, 7, 0, 0) != 0);
}
