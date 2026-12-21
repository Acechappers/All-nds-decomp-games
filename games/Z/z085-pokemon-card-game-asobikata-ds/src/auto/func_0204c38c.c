#include "m2c.h"

M2C_UNK func_02015664();                            /* extern */
M2C_UNK func_0204a9c0();                            /* extern */

void func_0204c38c(void *arg0) {
    func_0204a9c0();
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_02015664();
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
