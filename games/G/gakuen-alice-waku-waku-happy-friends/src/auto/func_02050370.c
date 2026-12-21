/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0204aa78(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */

void *func_02050370(void *arg0) {
    s32 temp_r5;
    s32 var_r2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0204aa78(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0xC);
        var_r2 += 1;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 0x11C) = 1;
        }
    } while (var_r2 < 4);
    temp_r1_2 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s32 *, 0x11C) = 1;
        M2C_FIELD(arg0, void **, 0xCC)     = NULL;
    }
    return arg0;
}
