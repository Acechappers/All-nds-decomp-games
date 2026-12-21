#include "m2c.h"

M2C_UNK _Z20DisableIRQInterruptsv();                /* extern */
M2C_UNK func_02005b24();                            /* extern */

void func_02005b84(void) {
    _Z20DisableIRQInterruptsv();
    func_02005b24();
}
