#include "m2c.h"

s32 func_020695f8();                                /* extern */
M2C_UNK func_0210c1d8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02148dd8(void *arg0, M2C_UNK arg1) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xE4) != 0) && (func_020695f8() == 0)) {
        func_0210c358(arg0, 1, 0, 0);
    }
    func_0210c1d8(arg0, arg1);
}
