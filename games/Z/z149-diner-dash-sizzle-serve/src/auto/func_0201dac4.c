#include "m2c.h"

void *func_0201d498(M2C_UNK);                       /* extern */
M2C_UNK func_0201da0c();                            /* extern */
M2C_UNK func_0201da64();                            /* extern */

void func_0201dac4(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(func_0201d498(arg1), u8 *, 6) != 0) {
        func_0201da64(arg0, arg1);
        return;
    }
    func_0201da0c(arg0, arg1);
}
