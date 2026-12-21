#include "m2c.h"

M2C_UNK func_02035580();                            /* extern */
M2C_UNK func_02036d20(void *, void *, s32, void *); /* extern */

void func_02035068(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x28) = arg0;
        func_02035580(arg0);
    }
    func_02036d20(M2C_FIELD(arg0, void **, 0xC), arg1, M2C_FIELD(arg0, s32 *, 0x54), arg0);
}
