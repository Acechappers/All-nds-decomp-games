#include "m2c.h"

M2C_UNK func_0202c8a0();                            /* extern */
M2C_UNK func_0202c8cc(s32);                         /* extern */
extern M2C_UNK data_02158634;

s32 func_0202c650(s32 arg0) {
    s32 temp_r2;

    temp_r2                             = M2C_FIELD(&data_02158634, s32 *, 8) - 1;
    M2C_FIELD(&data_02158634, s32 *, 8) = temp_r2;
    if (temp_r2 == 0) {
        func_0202c8a0(arg0);
        func_0202c8cc(arg0);
    }
    return arg0;
}
