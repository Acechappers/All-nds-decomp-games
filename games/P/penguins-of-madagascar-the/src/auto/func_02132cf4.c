#include "m2c.h"

M2C_UNK func_021326d8();                            /* extern */
s32 func_02132c6c(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_0213275c;

s32 func_02132cf4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02132c6c(arg0, arg1, &func_0213275c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_021326d8();
    return sp0;
}
