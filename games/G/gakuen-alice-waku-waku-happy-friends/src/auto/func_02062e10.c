#include "m2c.h"

s32 func_0201a914(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02062e50();                            /* extern */
extern M2C_UNK data_0215d0f8;

s32 func_02062e10(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0201a914(&data_0215d0f8, arg0);
    if (temp_r0 == 0) {
        func_02062e50();
    }
    return temp_r0;
}
