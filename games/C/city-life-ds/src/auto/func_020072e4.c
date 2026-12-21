#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
M2C_UNK func_02005004(M2C_UNK, M2C_UNK);            /* extern */

void func_020072e4(void) {
    WaitByLoop(1);
    func_02005004(1, 1);
}
