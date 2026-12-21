#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
s32 func_020496f8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0204bff4(s32, s32, s32, s32);          /* extern */
s32 func_0204c358(s32);                             /* extern */
s32 func_0204c360(s32);                             /* extern */
extern void *data_02159220;

s32 func_0203b274(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    temp_r5 = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    var_r6  = 0;
    if (func_0204c358(M2C_FIELD(data_02159220, s32 *, 0xC20)) == 0) {
        temp_r4 = func_020496f8(data_02159220 + 0x38C, 0);
        func_0204bff4(M2C_FIELD(data_02159220, s32 *, 0xC20), temp_r5, temp_r4,
                      func_020496f8(data_02159220 + 0x38C, 1) - 0x10000);
    } else {
        var_r6 = func_0204c360(M2C_FIELD(data_02159220, s32 *, 0xC20));
    }
    if (var_r6 != 0) {
        return 2;
    }
    return 1;
}
