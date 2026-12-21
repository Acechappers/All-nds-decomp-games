#include "m2c.h"

s32 func_0205b324(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020fc0f0();                            /* extern */
s32 func_020fc148();                                /* extern */
M2C_UNK func_020fc1b0(void *);                      /* extern */

s32 func_020fc06c(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020fc0f0(arg0);
            M2C_FIELD(arg0, s32 *, 0x10) = 1;
            break;
        case 1:
            if (func_020fc148() != 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 2;
            }
            func_020fc1b0(arg0);
            break;
        case 2:
            if (func_0205b324(3, 0, 0x20) != 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 3;
            }
            break;
        default:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
