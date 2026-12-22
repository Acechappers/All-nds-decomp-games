#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200875c();       /* extern */

void func_0200ed9c(M2C_UNK arg0) {
    if (func_0200875c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0200875c(0xD, arg0, 0) != 0);
}
