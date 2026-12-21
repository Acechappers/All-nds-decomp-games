#include "m2c.h"

M2C_UNK func_02062e38(s32);                         /* extern */

void *func_020f69e4(void *arg0) {
    s32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r5 = arg0 + 0x10;
    var_r4 = 0;
    do {
        func_02062e38(M2C_FIELD(var_r5, s32 *, 0x14));
        func_02062e38(M2C_FIELD(var_r5, s32 *, 0x10));
        func_02062e38(M2C_FIELD(var_r5, s32 *, 0xC));
        var_r4 += 1;
        var_r5 += 0x18;
    } while (var_r4 < 8);
    temp_r0 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    return arg0;
}
