#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
s32 func_02009358(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0200e544(M2C_UNK arg0) {
    if (func_02009358(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02009358(0xD, arg0, 0) != 0);
}
