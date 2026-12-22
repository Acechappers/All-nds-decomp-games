#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200875c();       /* extern */

void func_0200eacc(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0200875c(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0200875c(0xE, arg0, 0) != 0);
}
