#include "m2c.h"

s32 func_0204b2a4(s32, u8, u8);                     /* extern */
M2C_UNK func_0205005c(M2C_UNK *, s16);              /* extern */
extern M2C_UNK data_0216c5f4;

s32 func_02055070(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0204b2a4(arg0 + 0x20, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if ((temp_r0 < 0) && (temp_r0 != -0x8000)) {
        func_0205005c(&data_0216c5f4, (s16) (0 - temp_r0));
        return 1;
    }
    return 0;
}
