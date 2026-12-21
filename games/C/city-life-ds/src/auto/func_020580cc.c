#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
s32 func_0200ac20(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
s32 func_0200adbc(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK data_020a10f0;
extern M2C_UNK data_020ba47c;

s32 func_020580cc(void) {
    u8 sp0[72];
    s32 var_r4;

    var_r4 = 0;
    func_0200a940(sp0);
    if ((func_0200ac20(sp0, &data_020ba47c) != 0) && (func_0200adbc(sp0, &data_020a10f0, 0x24C) == 0x24C)) {
        var_r4 = 1;
    }
    func_0200ac68(sp0);
    return var_r4;
}
