#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02084f7c(void *);                      /* extern */
s32 func_020cc808();                                /* extern */
extern M2C_UNK data_0214b2d4;
extern M2C_UNK data_0214b30c;

void *func_02084d84(void *arg0) {
    s32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b2d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b30c;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x14);
    if (var_r4 != 0) {
        var_r4 = func_020cc808();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x24)) {
        func_02084f7c(arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
