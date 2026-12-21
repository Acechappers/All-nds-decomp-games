#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(s32);                             /* extern */
M2C_UNK func_020bc918(void *);                      /* extern */
s32 func_020bcc48();                                /* extern */
extern M2C_UNK data_0214dec4;
extern M2C_UNK data_0214defc;

void *func_020bc65c(void *arg0) {
    s32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214dec4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214defc;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x1A90);
    if (var_r4 != 0) {
        var_r4 = func_020bcc48();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x24)) {
        func_020bc918(arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
