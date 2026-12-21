#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */

void func_0205772c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_0205603c(9);
    func_020081b8();
}
