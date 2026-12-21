#include "m2c.h"

M2C_UNK func_02035288(s32);                         /* extern */

void func_0207abcc(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    void *var_r7;

    var_r7 = arg0;
    var_r6 = var_r7 + 0x1650;
    var_r5 = 0;
    do {
        M2C_FIELD(M2C_FIELD(var_r7, void **, 0x1650), s32 *, 0x1C) = 1;
        func_02035288(var_r6);
        var_r5 += 1;
        var_r7 += 0x44;
        var_r6 += 0x44;
    } while (var_r5 < 2);
}
