#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
s32 func_0201d080(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02022d0c(M2C_UNK arg0) {
    if (func_0201d080(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0201d080(0xD, arg0, 0) != 0);
}
