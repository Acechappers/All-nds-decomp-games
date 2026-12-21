#include "m2c.h"

M2C_UNK func_02035428();                            /* extern */
M2C_UNK func_02035580(void *);                      /* extern */
M2C_UNK func_02036d20(void *, void *, s32, void *); /* extern */

void func_020350bc(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x28) = 0;
        func_02035428(arg0);
        func_02035580(arg0);
    }
    func_02036d20(M2C_FIELD(arg0, void **, 0xC), arg1, M2C_FIELD(arg0, s32 *, 0x58), arg0);
}
