#include "m2c.h"

void *func_0202816c();                              /* extern */
M2C_UNK func_020281a0(M2C_UNK);                     /* extern */
M2C_UNK func_02028250();                            /* extern */
M2C_UNK func_0202828c(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02033018();                                /* extern */
M2C_UNK func_020330f4(M2C_UNK);                     /* extern */
s32 func_020338e0();                                /* extern */
s32 func_020353f4();                                /* extern */

s32 func_02028690(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r0;
    void *temp_r4_2;

    temp_r4 = func_020353f4(arg0);
    if (temp_r4 > func_020338e0()) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02028250(arg0);
        func_020281a0(arg0);
        return 0;
    }
    temp_r4_2 = func_0202816c(arg0);
    func_020330f4(0x21);
    if (M2C_FIELD(temp_r4_2, u8 *, 0x24) != func_02033018()) {
        func_0202828c(arg0, 0x21);
    }
    return 1;
}
