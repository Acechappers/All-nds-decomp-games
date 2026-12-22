#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020044c8();            /* extern */

void func_02006abc(void) {
    WaitByLoop(1);
    func_020044c8(1, 1);
}
