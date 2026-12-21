#include "m2c.h"

M2C_UNK func_02034eec();                            /* extern */
M2C_UNK func_02037644();                            /* extern */
M2C_UNK func_020376bc();                            /* extern */
M2C_UNK func_02037758();                            /* extern */

void func_020375f8(s32 arg0, void *arg1) {
    s16 temp_r2;

    temp_r2 = (s16) M2C_FIELD(arg1, s32 *, 4);
    switch (temp_r2) {                              /* irregular */
        case 4:
            func_02037644(arg0, arg1);
            return;
        case 5:
            func_020376bc(arg0, arg1);
            return;
        case 6:
            func_02037758(arg0, arg1);
            return;
        default:
            func_02034eec(arg0, arg1);
            return;
    }
}
