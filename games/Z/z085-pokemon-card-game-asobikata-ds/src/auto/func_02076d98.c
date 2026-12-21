#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_02073300(s32, M2C_UNK);                /* extern */

void func_02076d98(void **arg0, M2C_UNK arg1) {
    if (M2C_FIELD(*arg0, s32 *, 0x20) == 0) {
        func_0207194c();
    }
    func_02073300(M2C_FIELD(*arg0, s32 *, 0x20), arg1);
}
