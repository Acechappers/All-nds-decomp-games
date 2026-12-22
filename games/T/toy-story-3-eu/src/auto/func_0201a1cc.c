#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0201a2ac(); /* extern */

void func_0201a1cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_0201a2ac() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_0201a2ac(arg0, arg1, arg2, arg3) > 0);
}
