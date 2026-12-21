#include "m2c.h"

s32 func_02029978();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c();                            /* extern */
M2C_UNK func_02062e38();                            /* extern */

void func_02037df4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02062e38();
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    M2C_FIELD(arg0, void **, 0x24) = arg0;
    M2C_FIELD(arg0, s32 *, 0x28)   = arg1;
    temp_r1                        = arg1 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x2C)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x30)   = temp_r1;
    var_r0                         = func_02062d74(8);
    if (var_r0 != 0) {
        var_r0 = func_02029978();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
}
