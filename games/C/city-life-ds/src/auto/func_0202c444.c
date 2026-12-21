#include "m2c.h"

M2C_UNK func_0202147c(s32);                         /* extern */
s32 func_02021540();                                /* extern */
extern M2C_UNK data_021a49ac;

s32 func_0202c444(s32 arg0) {
    s32 temp_r4;

    if ((M2C_FIELD(&data_021a49ac, s32 *, 8) == 1) && (M2C_FIELD(&data_021a49ac, s32 *, 0x1C) != 0)) {
        temp_r4 = func_02021540(arg0);
        func_0202147c(M2C_FIELD(&data_021a49ac, s32 *, 0x1C));
        return temp_r4;
    }
    return 0;
}
