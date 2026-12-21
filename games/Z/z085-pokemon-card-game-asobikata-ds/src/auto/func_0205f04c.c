#include "m2c.h"

M2C_UNK func_02068180();                            /* extern */
M2C_UNK func_02068a2c();                            /* extern */

void func_0205f04c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_02068180();
    func_02068a2c();
}
