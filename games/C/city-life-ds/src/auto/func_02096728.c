#include "m2c.h"

s32 func_02089aec(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_02097a78(s32);                         /* extern */
extern M2C_UNK data_021cf1cc;

s32 func_02096728(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    if ((arg1 < 0) || (arg1 >= 3)) {
        return 0;
    }
    temp_r4 = arg1 * 0x38;
    temp_r5 = arg0 + 4;
    func_02097a78(temp_r5 + temp_r4);
    if (func_02089aec(&data_021cf1cc, arg1, temp_r5 + temp_r4) == 0) {
        return 1;
    }
    return 0;
}
