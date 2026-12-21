#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0(u16);                         /* extern */

void func_02057218(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0205603c(9);
        func_020560a0(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_0205603c(1);
}
