#include "m2c.h"

s32 func_02132220(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_021326b4();                            /* extern */
extern M2C_UNK data_02195620;
extern M2C_UNK func_021326a4;

s32 func_02132350(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02132220(arg0, &func_021326a4, 0);
    M2C_FIELD(&data_02195620, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_021326b4();
    }
    return M2C_FIELD(&data_02195620, s32 *, 0x10);
}
