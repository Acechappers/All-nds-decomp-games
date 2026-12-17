#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
s32 func_0208a408(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02082b6c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0208a408(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0208a408(0xE, arg0, 0) != 0);
}
