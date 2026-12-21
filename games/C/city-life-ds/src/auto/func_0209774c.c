#include "m2c.h"

s32 func_0209772c();                                /* extern */
s32 func_02097998(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_021c3658;

s32 func_0209774c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    if (func_0209772c() != 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(&data_021c3658, s32 *, 4);
    if (func_02097998(arg0, arg1) <= temp_r4) {
        return 1;
    }
    return 0;
}
