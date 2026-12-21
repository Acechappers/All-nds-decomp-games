#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020e3594(void *);                      /* extern */
s32 func_020e4b68();                                /* extern */
extern M2C_UNK data_0214ee10;
extern M2C_UNK data_0214ee48;

void *func_020e3244(void *arg0) {
    s32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214ee10;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214ee48;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x18);
    if (var_r4 != 0) {
        var_r4 = func_020e4b68();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x24)) {
        func_020e3594(arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
