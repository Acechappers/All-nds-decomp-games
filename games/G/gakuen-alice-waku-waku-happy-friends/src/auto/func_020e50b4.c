#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020e52ec(void *);                      /* extern */
s32 func_020e7330();                                /* extern */
extern M2C_UNK data_0214ef6c;
extern M2C_UNK data_0214efa4;

void *func_020e50b4(void *arg0) {
    s32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214ef6c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214efa4;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x38);
    if (var_r4 != 0) {
        var_r4 = func_020e7330();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x24)) {
        func_020e52ec(arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
