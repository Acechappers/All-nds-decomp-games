#include "m2c.h"

s32 func_0200cc88();     /* extern */
M2C_UNK func_0200d304();                            /* extern */
extern M2C_UNK data_020abe38;
extern M2C_UNK func_0200d2f4;

s32 func_0200ccfc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200cc88(arg0, &func_0200d2f4, 0);
    M2C_FIELD(&data_020abe38, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_0200d304();
    }
    return M2C_FIELD(&data_020abe38, s32 *, 0x2C);
}
