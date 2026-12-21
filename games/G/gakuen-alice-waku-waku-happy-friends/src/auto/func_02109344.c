#include "m2c.h"

M2C_UNK func_021084f8(s32);                         /* extern */
s32 func_02108f2c(s32);                             /* extern */

s32 func_02109344(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02108f2c(M2C_FIELD(arg0, s32 *, 0x14));
    func_021084f8(M2C_FIELD(arg0, s32 *, 0xC));
    return temp_r4;
}
