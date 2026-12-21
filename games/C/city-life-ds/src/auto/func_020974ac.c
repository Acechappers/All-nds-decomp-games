#include "m2c.h"

s32 func_02089aec(M2C_UNK *, M2C_UNK, s32);         /* extern */
s32 func_020966cc();                                /* extern */
M2C_UNK func_02097a78();                            /* extern */
extern M2C_UNK data_021cf1cc;

s32 func_020974ac(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020966cc();
    func_02097a78();
    if (func_02089aec(&data_021cf1cc, arg1, temp_r4) == 0) {
        return 1;
    }
    return 0;
}
