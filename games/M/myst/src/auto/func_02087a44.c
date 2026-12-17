#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 _Z21UnlockGamecardBusLocktP15GamecardBusLockPFvvEb(); /* extern */

void func_02087a44(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (_Z21UnlockGamecardBusLocktP15GamecardBusLockPFvvEb() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (_Z21UnlockGamecardBusLocktP15GamecardBusLockPFvvEb(arg0, arg1, arg2, arg3) > 0);
}
