#include "m2c.h"

M2C_UNK func_02040e4c();                   /* extern */
extern M2C_UNK data_0209ae9c;

s32 func_020416a4(void *arg0) {
    s32 (*temp_ip)(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 var_r2;

    if (arg0 == NULL) {
        func_02040e4c(&data_0209ae9c);
        return -1;
    }
    var_r2  = 0x7FFFFFFF;
    temp_ip = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK), 0x60);
    if (temp_ip != NULL) {
        var_r2 = temp_ip(M2C_FIELD(arg0, s32 *, 4), 0x12C, 0, 0);
    }
    return var_r2;
}
