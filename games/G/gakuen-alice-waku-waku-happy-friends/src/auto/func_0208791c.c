#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02087b0c(void *);                      /* extern */
s32 func_0209d32c();                                /* extern */
extern M2C_UNK data_0214b630;
extern M2C_UNK data_0214b668;

void *func_0208791c(void *arg0) {
    s32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b630;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b668;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x10);
    if (var_r4 != 0) {
        var_r4 = func_0209d32c();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x24)) {
        func_02087b0c(arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
