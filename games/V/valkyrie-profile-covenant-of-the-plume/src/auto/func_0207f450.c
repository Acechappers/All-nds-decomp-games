#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0207ee14();                      /* extern */

void func_0207f450(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    func_0207ee14(arg0);
}
