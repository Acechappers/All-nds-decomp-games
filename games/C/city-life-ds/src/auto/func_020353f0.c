#include "m2c.h"

M2C_UNK func_02035428();                            /* extern */
M2C_UNK func_02037f50(void *, s32, s32, M2C_UNK);   /* extern */

void func_020353f0(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02035428();
    if (arg1 == 0) {
        return;
    }
    func_02037f50(arg0 + 0x80, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xF58), arg1, arg2);
}
