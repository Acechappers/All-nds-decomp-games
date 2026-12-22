#include "m2c.h"

M2C_UNK func_02040e4c();                   /* extern */
extern M2C_UNK data_0209add0;
extern M2C_UNK data_0209adec;

s32 func_02041590(void *arg0) {
    s32 (*temp_r1)(s32);
    s32 var_r4;

    var_r4 = 3;
    if (arg0 == NULL) {
        func_02040e4c(&data_0209add0);
        return 3;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32(**)(s32), 0x2C);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1(M2C_FIELD(arg0, s32 *, 4));
    } else {
        func_02040e4c(&data_0209adec);
    }
    return var_r4;
}
